// 功能：实现 CRYPTO_get_mem_debug_options：输出日志或调试信息；操作全局量 DAT_00372734，根据条件分支处理，使用常量 0x001be7fc，返回处理结果。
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
