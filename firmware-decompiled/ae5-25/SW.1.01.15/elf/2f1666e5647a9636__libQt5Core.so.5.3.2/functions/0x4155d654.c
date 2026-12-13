// 功能：功能未能确认；可见对 QString::clear 的调用。
// 名称：FUN_4155d654
// 地址：0x4155d654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d654(int *param_1)

{
  undefined8 uVar1;

  QString::clear();
  param_1[0x19] = 0;
  if ((int *)*param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x3c))();
  }
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  return;
}
