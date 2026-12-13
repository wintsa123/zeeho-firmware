// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001aefa
// 地址：0x1aefa
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001aefa(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001aefe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))();
  return;
}
