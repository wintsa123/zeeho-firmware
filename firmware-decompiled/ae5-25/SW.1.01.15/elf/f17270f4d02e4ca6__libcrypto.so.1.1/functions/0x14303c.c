// 功能：将调用转交给 FUN_00141c80。
// 名称：SHA1_Transform
// 地址：0x14303c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SHA1_Transform(SHA_CTX *c,uchar *data)

{
  FUN_00141c80(c,data,1);
  return;
}
