// 功能：将调用转交给 FUN_00143280。
// 名称：SHA256_Transform
// 地址：0x144c30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SHA256_Transform(SHA256_CTX *c,uchar *data)

{
  FUN_00143280(c,data,1);
  return;
}
