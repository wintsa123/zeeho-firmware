// 功能：将调用转交给 FUN_00135210。
// 名称：RIPEMD160_Transform
// 地址：0x13662c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RIPEMD160_Transform(RIPEMD160_CTX *c,uchar *b)

{
  FUN_00135210(c,b,1);
  return;
}
