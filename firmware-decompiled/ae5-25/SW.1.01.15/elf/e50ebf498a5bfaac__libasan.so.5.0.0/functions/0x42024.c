// 功能：实现 getutxent：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af80，根据条件分支处理，返回处理结果。
// 名称：getutxent
// 地址：0x42024
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

utmpx * getutxent(void)

{
  utmpx *puVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00042038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (utmpx *)(*DAT_0015af80)();
    return puVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00042054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = (utmpx *)(*DAT_0015af80)();
  return puVar1;
}
