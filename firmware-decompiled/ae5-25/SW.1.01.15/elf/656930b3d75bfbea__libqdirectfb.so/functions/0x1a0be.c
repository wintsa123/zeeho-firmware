// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001a0be
// 地址：0x1a0be
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a0be(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001a0c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))();
  return;
}
