// 功能：功能未能确认；可见对 CRYPTO_lock 的调用。
// 名称：ERR_get_err_state_table
// 地址：0x1b7918
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

lhash_st_ERR_STATE * ERR_get_err_state_table(void)

{
  lhash_st_ERR_STATE *plVar1;

  if (DAT_00371218 != (undefined **)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001b792a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar1 = (lhash_st_ERR_STATE *)(*(code *)DAT_00371218[5])(0);
    return plVar1;
  }
  CRYPTO_lock(9,1,"err.c",0x129);
  if (DAT_00371218 == (undefined **)0x0) {
    DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
  }
  CRYPTO_lock(10,1,"err.c",300);
                    /* WARNING: Could not recover jumptable at 0x001b795e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar1 = (lhash_st_ERR_STATE *)(*(code *)DAT_00371218[5])(0);
  return plVar1;
}
