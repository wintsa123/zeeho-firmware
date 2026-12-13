// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_4188ca40
// 地址：0x4188ca40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188ca40(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
  }
  return;
}
