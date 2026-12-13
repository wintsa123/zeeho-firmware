// 功能：功能未能确认；可见对 CRYPTO_lock 的调用。
// 名称：CRYPTO_ex_data_new_class
// 地址：0x1bf52c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_ex_data_new_class(void)

{
  int iVar1;

  if (DAT_0037275c != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001bf53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(code *)*DAT_0037275c)();
    return iVar1;
  }
  CRYPTO_lock(9,2,"ex_data.c",0xc9);
  if (DAT_0037275c == (undefined4 *)0x0) {
    DAT_0037275c = &DAT_00362830;
  }
  CRYPTO_lock(10,2,"ex_data.c",0xcc);
                    /* WARNING: Could not recover jumptable at 0x001bf570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)*DAT_0037275c)();
  return iVar1;
}
