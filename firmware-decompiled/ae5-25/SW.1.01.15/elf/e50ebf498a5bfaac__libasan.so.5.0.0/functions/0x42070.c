// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：getutxid
// 地址：0x42070
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

utmpx * getutxid(utmpx *__id)

{
  utmpx *puVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00042084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (utmpx *)(*DAT_0015af84)();
    return puVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x000420a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = (utmpx *)(*DAT_0015af84)(__id);
  return puVar1;
}
