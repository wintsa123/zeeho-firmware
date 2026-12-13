// 功能：功能未能确认；函数体调用了 FUN_000701a4。
// 名称：FUN_00071424
// 地址：0x71424
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071424(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000af7d8;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_000701a4(param_1);
  return param_1;
}
