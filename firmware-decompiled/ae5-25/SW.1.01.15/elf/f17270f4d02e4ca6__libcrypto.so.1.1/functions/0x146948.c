// 功能：实现 SHA384_Init：初始化、分配或创建对象并建立所需关联；返回处理结果。
// 名称：SHA384_Init
// 地址：0x146948
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SHA384_Init(SHA512_CTX *c)

{
  c->num = 0;
  c->md_len = 0x30;
  c->h[0] = 0xcbbb9d5dc1059ed8;
  c->h[1] = 0x629a292a367cd507;
  c->h[2] = 0x9159015a3070dd17;
  c->h[3] = 0x152fecd8f70e5939;
  c->h[4] = 0x67332667ffc00b31;
  c->h[5] = 0x8eb44a8768581511;
  c->h[6] = 0xdb0c2e0d64f98fa7;
  c->h[7] = 0x47b5481dbefa4fa4;
  *(undefined4 *)&c->Nl = 0;
  *(undefined4 *)((int)&c->Nl + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)&c->Nh = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)&c->Nh + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return 1;
}
