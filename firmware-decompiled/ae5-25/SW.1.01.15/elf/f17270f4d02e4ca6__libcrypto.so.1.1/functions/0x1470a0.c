// 功能：将调用转交给 FUN_00145220。
// 名称：SHA512_Transform
// 地址：0x1470a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SHA512_Transform(SHA512_CTX *c,uchar *data)

{
  FUN_00145220(c,data,1);
  return;
}
