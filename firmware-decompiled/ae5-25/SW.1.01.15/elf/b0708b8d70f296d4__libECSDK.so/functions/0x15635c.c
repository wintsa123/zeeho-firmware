// 功能：功能未能确认。
// 名称：MD5_Init
// 地址：0x15635c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int MD5_Init(MD5_CTX *c)

{
  c->A = 0x67452301;
  c->B = 0xefcdab89;
  c->C = 0x98badcfe;
  c->D = 0x10325476;
  c->Nl = 0;
  c->Nh = 0;
  c->num = 0;
  return 1;
}
