// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00091ae0
// 地址：0x91ae0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00091ae0(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;

  lVar1 = (**(code **)(*(int *)*param_1 + 0x10))();
  if ((lVar1 == 0) || (lVar2 = (**(code **)(*(int *)*param_1 + 0xc))(), lVar1 == lVar2)) {
    *param_2 = 1;
    return;
  }
  return;
}
