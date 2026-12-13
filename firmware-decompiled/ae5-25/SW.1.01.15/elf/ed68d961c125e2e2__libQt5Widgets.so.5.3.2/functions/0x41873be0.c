// 功能：功能未能确认；可见对 QFont::QFont 的调用。
// 名称：FUN_41873be0
// 地址：0x41873be0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41873be0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_4186dff2();
  QFont::QFont((QFont *)(param_2 + 3),(QFont *)(param_1 + 0xc));
  return;
}
