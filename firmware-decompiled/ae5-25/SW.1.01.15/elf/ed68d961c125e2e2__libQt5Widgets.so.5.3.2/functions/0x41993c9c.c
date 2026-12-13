// 功能：功能未能确认；可见对 QPalette::brush、QPainter::fillRect 的调用。
// 名称：FUN_41993c9c
// 地址：0x41993c9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41993c9c(int param_1,QRect *param_2,int param_3)

{
  int *piVar1;
  undefined1 auStack_7c [36];
  undefined1 auStack_58 [68];

  FUN_418caf20(auStack_7c,param_1);
  QPalette::brush(auStack_58,4,10);
  QPainter::fillRect(param_2,(QBrush *)(param_3 + 0x10));
  piVar1 = (int *)QWidget::style(*(QWidget **)(param_1 + 8));
  (**(code **)(*piVar1 + 0x5c))(piVar1,0xe,auStack_7c,param_2,*(undefined4 *)(param_1 + 8));
  FUN_418b51fe(auStack_7c);
  return;
}
