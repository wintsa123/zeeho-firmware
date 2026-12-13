// 功能：调用 RSA_new_method 并返回其结果。
// 名称：RSA_new
// 地址：0x1391cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new(void)

{
  RSA *pRVar1;

  pRVar1 = RSA_new_method((ENGINE *)0x0);
  return pRVar1;
}
