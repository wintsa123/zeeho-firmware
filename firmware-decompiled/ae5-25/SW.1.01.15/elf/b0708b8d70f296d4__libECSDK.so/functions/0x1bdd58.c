// 功能：功能未能确认。
// 名称：CRYPTO_THREADID_cpy
// 地址：0x1bdd58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_THREADID_cpy(CRYPTO_THREADID *dest,CRYPTO_THREADID *src)

{
  ulong uVar1;

  uVar1 = src->val;
  dest->ptr = src->ptr;
  dest->val = uVar1;
  return;
}
