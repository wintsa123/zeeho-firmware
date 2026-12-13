// 功能：功能未能确认；检查函数指针 DAT_00372734 是否为空。
// 名称：CRYPTO_get_mem_debug_options
// 地址：0x1be7f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long CRYPTO_get_mem_debug_options(void)

{
  long lVar1;

  if (DAT_00372734 == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001be7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*DAT_00372734)();
  return lVar1;
}
