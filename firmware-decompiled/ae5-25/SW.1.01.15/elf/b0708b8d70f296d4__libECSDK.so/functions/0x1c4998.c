// 功能：调用 BN_BLINDING_convert_ex 并返回其结果。
// 名称：BN_BLINDING_convert
// 地址：0x1c4998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_BLINDING_convert(BIGNUM *n,BN_BLINDING *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_BLINDING_convert_ex(n,(BIGNUM *)0x0,b,ctx);
  return iVar1;
}
