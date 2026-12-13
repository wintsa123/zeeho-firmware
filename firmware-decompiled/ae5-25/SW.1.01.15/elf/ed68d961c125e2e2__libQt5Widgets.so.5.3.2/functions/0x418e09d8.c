// 功能：功能未能确认；可见对 QWidgetLineControl::updatePasswordEchoEditing、QWidget::setAttribute 的调用。
// 名称：FUN_418e09d8
// 地址：0x418e09d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e09d8(int param_1,bool param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  QWidgetLineControl::updatePasswordEchoEditing(*(QWidgetLineControl **)(param_1 + 0x100),param_2);
  QWidget::setAttribute
            (uVar1,0xe,((*(byte *)(*(int *)(param_1 + 0x100) + 0x24) ^ 4) & 7) >> 2,param_4);
  return;
}
