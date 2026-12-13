// 功能：将调用转交给 FUN_00115b88。
// 名称：MD5_Transform
// 地址：0x116450
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void MD5_Transform(MD5_CTX *c,uchar *b)

{
  FUN_00115b88(c,b,1);
  return;
}
