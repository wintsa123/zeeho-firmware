// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：__interceptor___wuflow
// 地址：0x42594
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___wuflow(undefined4 param_1)

{
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000425a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015afb0)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x000425c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015afb0)(param_1);
  return;
}
