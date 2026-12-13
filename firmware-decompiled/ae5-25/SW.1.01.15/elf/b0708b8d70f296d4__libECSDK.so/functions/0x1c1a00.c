// 功能：功能未能确认。
// 名称：BN_set_negative
// 地址：0x1c1a00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_set_negative(BIGNUM *b,int n)

{
  int iVar1;

  iVar1 = 0;
  if ((n != 0) && (iVar1 = 0, b->top != 0)) {
    iVar1 = 1;
  }
  b->neg = iVar1;
  return;
}
