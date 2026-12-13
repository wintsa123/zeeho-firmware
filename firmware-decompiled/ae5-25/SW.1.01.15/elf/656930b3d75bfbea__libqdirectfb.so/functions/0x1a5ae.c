// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001a5ae
// 地址：0x1a5ae
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a5ae(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001a5b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))();
  return;
}
