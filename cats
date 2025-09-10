<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="utf-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1" />
  <title>Purrfect Cats — One‑Page</title>
  <meta name="description" content="A cute, accessible one‑page site about cats: facts, care tips, and a tiny gallery." />
  <style>
    /* === Reset & tokens === */
    *,*::before,*::after{box-sizing:border-box}
    html,body{margin:0;padding:0}
    img{max-width:100%;display:block}

    :root{
      --bg:#0e0f14;
      --surface:#141722;
      --text:#f6f7fb;
      --muted:#b6b9c9;
      --primary:#ffb84d; /* ginger */
      --accent:#8ad5ff;  /* sky */
      --ring:rgba(255,184,77,.45);
      --radius:16px;
      --shadow:0 12px 30px rgba(0,0,0,.25), 0 3px 8px rgba(0,0,0,.15);
    }

    body{
      font-family: ui-sans-serif, system-ui, -apple-system, Segoe UI, Roboto, "Helvetica Neue", Arial;
      color:var(--text);
      background:
        radial-gradient(800px 400px at 100% -10%, #1f2233 0%, transparent 60%),
        radial-gradient(700px 380px at 0% -10%, #182036 0%, transparent 60%),
        var(--bg);
      line-height:1.6;
      letter-spacing:.2px;
    }

    .container{width:min(1120px,92%);margin-inline:auto}
    section{padding:72px 0}

    /* === Nav === */
    .nav{position:sticky;top:0;z-index:10;backdrop-filter:blur(10px) saturate(1.2);background:linear-gradient(180deg,rgba(14,15,20,.85),rgba(14,15,20,.55));border-bottom:1px solid rgba(255,255,255,.08)}
    .nav-inner{display:flex;align-items:center;justify-content:space-between;padding:14px 0}
    .brand{display:flex;align-items:center;gap:10px;font-weight:800;letter-spacing:.4px;text-decoration:none;color:var(--text)}
    .paw{width:34px;height:34px;border-radius:10px;background:
      radial-gradient(circle at 50% 30%, #ffd699 0 22%, transparent 23%),
      radial-gradient(circle at 35% 70%, #ffd699 0 16%, transparent 17%),
      radial-gradient(circle at 65% 70%, #ffd699 0 16%, transparent 17%),
      linear-gradient(135deg, var(--primary), #ffd699);
      box-shadow:0 6px 16px rgba(255,184,77,.5)}
    .links{display:flex;gap:20px;align-items:center}
    .nav a{color:var(--text);text-decoration:none;opacity:.9}
    .btn{display:inline-flex;align-items:center;gap:8px;padding:10px 14px;border-radius:12px;text-decoration:none;font-weight:700;border:1px solid rgba(255,255,255,.1);background:#1a2034}
    .btn:hover{box-shadow:0 0 0 3px var(--ring) inset}

    /* === Hero === */
    .hero{padding:96px 0 72px}
    .hero .grid{display:grid;grid-template-columns:1.1fr .9fr;gap:36px;align-items:center}
    h1{font-size:clamp(36px,4vw,56px);line-height:1.1;margin:0 0 12px}
    .eyebrow{color:var(--accent);font-weight:800;text-transform:uppercase;font-size:11px;letter-spacing:1.2px}
    .lead{font-size:clamp(16px,2.1vw,20px);color:var(--muted);margin:0 0 26px}
    .panel{background:linear-gradient(180deg,rgba(255,255,255,.04),rgba(255,255,255,.02));border:1px solid rgba(255,255,255,.08);border-radius:var(--radius);box-shadow:var(--shadow);padding:22px}

    /* === Features / Facts === */
    .grid-3{display:grid;gap:18px;grid-template-columns:repeat(3,1fr)}
    .card{padding:20px;border-radius:18px;border:1px solid rgba(255,255,255,.08);background:#151a2b;box-shadow:var(--shadow)}
    .card h3{margin:0 0 8px}

    /* === Gallery === */
    .gallery{display:grid;gap:10px;grid-template-columns:repeat(6,1fr)}
    .tile{aspect-ratio:1/1;border-radius:14px;overflow:hidden;border:1px solid rgba(255,255,255,.08);background:#0f1326;position:relative}
    .tile small{position:absolute;bottom:6px;left:8px;background:rgba(0,0,0,.45);padding:4px 6px;border-radius:8px}

    /* === About/Care === */
    .two{display:grid;gap:24px;grid-template-columns:1fr 1fr}
    .muted{color:var(--muted)}

    /* === Footer === */
    footer{padding:40px 0;border-top:1px solid rgba(255,255,255,.08);color:#aab1c9;font-size:14px}

    /* === Responsive === */
    @media (max-width: 900px){
      .hero .grid,.two{grid-template-columns:1fr}
      .grid-3{grid-template-columns:1fr 1fr}
      .gallery{grid-template-columns:repeat(3,1fr)}
    }
    @media (max-width: 640px){
      .links{display:none}
      .grid-3{grid-template-columns:1fr}
      .gallery{grid-template-columns:repeat(2,1fr)}
    }
  </style>
</head>
<body>
  <!-- Nav -->
  <nav class="nav" aria-label="Primary">
    <div class="container nav-inner">
      <a class="brand" href="#home" aria-label="Purrfect Cats home">
        <span class="paw" aria-hidden="true"></span>
        <span>Purrfect Cats</span>
      </a>
      <div class="links">
        <a href="#facts">Facts</a>
        <a href="#care">Care</a>
        <a href="#gallery">Gallery</a>
        <a class="btn" href="#contact">Adopt / Contact</a>
      </div>
    </div>
  </nav>

  <!-- Hero -->
  <header id="home" class="hero">
    <div class="container hero-inner">
      <div class="hero grid">
        <div>
          <p class="eyebrow">Whiskers, naps, delight</p>
          <h1>Cats make life softer and brighter</h1>
          <p class="lead">From playful kittens to regal seniors, this tiny website celebrates our feline friends with quick facts, care tips, and a cozy mini‑gallery.</p>
          <div class="cta">
            <a class="btn" style="background:linear-gradient(135deg,var(--primary),#ffd699);border:none" href="#facts">Explore Facts</a>
            <a class="btn" href="#contact">Say Meow</a>
          </div>
        </div>
        <aside class="panel" aria-label="Fun highlights">
          <h3 style="margin:0 0 10px">Why cats?</h3>
          <ul class="muted" style="margin:0;padding-left:18px">
            <li>Low‑maintenance companions</li>
            <li>Expert nappers & purr‑therapists</li>
            <li>Playful, curious, endlessly photogenic</li>
          </ul>
        </aside>
      </div>
    </div>
  </header>

  <!-- Facts -->
  <section id="facts">
    <div class="container">
      <p class="eyebrow">Fast Facts</p>
      <h2 style="margin-top:6px">Tiny tidbits about felines</h2>
      <div class="grid-3" role="list">
        <article class="card" role="listitem">
          <h3>Purr‑fect Vibration</h3>
          <p class="muted">A cat's purr typically ranges from 25–150 Hz — frequencies that overlap with those used in physical therapy.</p>
        </article>
        <article class="card" role="listitem">
          <h3>Whisker Wisdom</h3>
          <p class="muted">Whiskers help cats gauge spaces and detect subtle air currents — don't trim them!</p>
        </article>
        <article class="card" role="listitem">
          <h3>Silent Steps</h3>
          <p class="muted">Cats walk with a "direct register" gait: their back paws land almost exactly where the front paws did.</p>
        </article>
      </div>
    </div>
  </section>

  <!-- Care / About -->
  <section id="care">
    <div class="container two">
      <div>
        <p class="eyebrow">Cat Care</p>
        <h2 style="margin-top:6px">Love, safety, and enrichment</h2>
        <ul class="muted" style="padding-left:18px;margin:0">
          <li>Provide fresh water, quality food, and a clean litter box daily.</li>
          <li>Offer vertical spaces (shelves, trees) and gentle play sessions.</li>
          <li>Schedule regular vet checkups and keep vaccines up to date.</li>
          <li>Use scratching posts to protect furniture and satisfy instincts.</li>
        </ul>
      </div>
      <aside class="panel">
        <h3 style="margin-top:0">Indoor vs. Outdoor</h3>
        <p class="muted">Indoor cats generally live longer and face fewer hazards. If you choose outdoor time, consider a secure "catio" or supervised leash walks.</p>
      </aside>
    </div>
  </section>

  <!-- Gallery -->
  <section id="gallery">
    <div class="container">
      <p class="eyebrow">Gallery</p>
      <h2 style="margin-top:6px">A few adorable placeholders</h2>
      <div class="gallery" aria-label="Placeholder cat photos">
        <!-- These use gradient blocks as placeholders. Replace with <img src="..." alt="..."> -->
        <figure class="tile" aria-label="Cat 1" style="background:linear-gradient(135deg,#252a45,#5b6cff)"><small>Blue Tabby</small></figure>
        <figure class="tile" aria-label="Cat 2" style="background:linear-gradient(135deg,#392a1e,#ffb84d)"><small>Ginger</small></figure>
        <figure class="tile" aria-label="Cat 3" style="background:linear-gradient(135deg,#1e2f28,#7ee8b8)"><small>Tortoiseshell</small></figure>
        <figure class="tile" aria-label="Cat 4" style="background:linear-gradient(135deg,#2a2439,#d0a2f7)"><small>Lilac</small></figure>
        <figure class="tile" aria-label="Cat 5" style="background:linear-gradient(135deg,#1f2630,#8ad5ff)"><small>Blue Eyes</small></figure>
        <figure class="tile" aria-label="Cat 6" style="background:linear-gradient(135deg,#2b2a25,#ffd699)"><small>Sunbeam</small></figure>
      </div>
    </div>
  </section>

  <!-- Contact / Adopt -->
  <section id="contact">
    <div class="container">
      <p class="eyebrow">Adopt / Contact</p>
      <h2 style="margin-top:6px">Ready to add a cat to your life?</h2>
      <form class="panel" onsubmit="event.preventDefault(); alert('Thanks! We\'ll meow back soon.');">
        <div style="display:grid;gap:14px;grid-template-columns:1fr 1fr">
          <label>First name<br>
            <input required name="first" placeholder="Luna" aria-label="First name">
          </label>
          <label>Last name<br>
            <input required name="last" placeholder="Misu" aria-label="Last name">
          </label>
        </div>
        <div style="margin-top:12px">
          <label>Email<br>
            <input required type="email" name="email" placeholder="you@example.com" aria-label="Email">
          </label>
        </div>
        <div style="margin-top:12px">
          <label>Message<br>
            <textarea name="message" rows="4" placeholder="Tell us about your home and what you\'re looking for" aria-label="Message"></textarea>
          </label>
        </div>
        <div style="display:flex;gap:10px;align-items:center;margin-top:16px">
          <button class="btn" style="background:linear-gradient(135deg,var(--primary),#ffd699);border:none" type="submit">Send</button>
          <a class="btn" href="#home">Back to top</a>
        </div>
      </form>
    </div>
  </section>

  <footer>
    <div class="container" style="display:flex;justify-content:space-between;gap:14px;flex-wrap:wrap">
      <span>© <span id="year"></span> Purrfect Cats</span>
      <span><a href="#care">Care Tips</a> · <a href="#facts">Facts</a></span>
    </div>
  </footer>

  <script>
    // Smooth in-page anchors
    document.querySelectorAll('a[href^="#"]').forEach(a=>{
      a.addEventListener('click', e=>{
        const id=a.getAttribute('href').slice(1);
        const el=document.getElementById(id);
        if(el){e.preventDefault();el.scrollIntoView({behavior:'smooth',block:'start'});}
      })
    });
    // Year + basic inputs
    document.getElementById('year').textContent=new Date().getFullYear();
    const s=document.createElement('style');
    s.textContent=`input,textarea{width:100%;padding:12px 14px;border-radius:12px;background:#0f1428;color:var(--text);border:1px solid rgba(255,255,255,.12);outline:none}input:focus,textarea:focus{box-shadow:0 0 0 3px var(--ring)}label{font-size:14px;color:#c4c9de}`;
    document.head.appendChild(s);
  </script>
</body>
</html>
