// 功能：功能未能确认；可见对 BN_print、BIO_puts 的调用。
// 名称：FUN_001d7ef4
// 地址：0x1d7ef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001d7ef4(BIO *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = BN_print(param_1,(BIGNUM *)*param_2);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = BIO_puts(param_1,"\n");
  return 0 < iVar1;
}
