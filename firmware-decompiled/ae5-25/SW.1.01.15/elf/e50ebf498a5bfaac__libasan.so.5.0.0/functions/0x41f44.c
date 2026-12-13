// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：getutent
// 地址：0x41f44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void getutent(undefined4 param_1)

{
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af74)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af74)(param_1);
  return;
}
