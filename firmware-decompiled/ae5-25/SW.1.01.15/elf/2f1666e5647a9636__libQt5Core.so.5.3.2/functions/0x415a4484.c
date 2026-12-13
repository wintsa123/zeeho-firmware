// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_415a4484
// 地址：0x415a4484
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4484(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_414d5462();
  QVariant::QVariant((QVariant *)(param_2 + 4),(QVariant *)(param_1 + 0x10));
  return;
}
