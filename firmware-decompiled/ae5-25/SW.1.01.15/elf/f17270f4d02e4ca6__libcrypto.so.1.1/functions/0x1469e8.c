// 功能：实现 SHA512_Init：初始化、分配或创建对象并建立所需关联；返回处理结果。
// 名称：SHA512_Init
// 地址：0x1469e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SHA512_Init(SHA512_CTX *c)

{
  c->num = 0;
  c->md_len = 0x40;
  c->h[0] = 0x6a09e667f3bcc908;
  c->h[1] = 0xbb67ae8584caa73b;
  c->h[2] = 0x3c6ef372fe94f82b;
  c->h[3] = 0xa54ff53a5f1d36f1;
  c->h[4] = 0x510e527fade682d1;
  c->h[5] = 0x9b05688c2b3e6c1f;
  c->h[6] = 0x1f83d9abfb41bd6b;
  c->h[7] = 0x5be0cd19137e2179;
  *(undefined4 *)&c->Nl = 0;
  *(undefined4 *)((int)&c->Nl + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)&c->Nh = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)&c->Nh + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return 1;
}
