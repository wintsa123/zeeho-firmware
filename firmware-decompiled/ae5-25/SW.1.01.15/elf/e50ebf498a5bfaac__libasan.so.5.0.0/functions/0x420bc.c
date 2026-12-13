// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：getutxline
// 地址：0x420bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

utmpx * getutxline(utmpx *__line)

{
  utmpx *puVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000420d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (utmpx *)(*DAT_0015af88)();
    return puVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x000420ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = (utmpx *)(*DAT_0015af88)(__line);
  return puVar1;
}
