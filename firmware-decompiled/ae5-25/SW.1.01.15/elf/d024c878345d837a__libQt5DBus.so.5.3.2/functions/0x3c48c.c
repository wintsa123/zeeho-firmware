// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_0003c48c
// 地址：0x3c48c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c48c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_00022ea8();
  QVariant::QVariant((QVariant *)(param_2 + 4),(QVariant *)(param_1 + 0x10));
  return;
}
