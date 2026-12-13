// 功能：将调用转交给 FUN_001f4148。
// 名称：SHA1_Transform
// 地址：0x1f5180
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SHA1_Transform(SHA_CTX *c,uchar *data)

{
  FUN_001f4148(c,data,1);
  return;
}
