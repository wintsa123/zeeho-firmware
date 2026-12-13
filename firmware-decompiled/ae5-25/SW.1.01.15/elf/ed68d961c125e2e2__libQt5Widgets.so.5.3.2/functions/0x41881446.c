// 功能：功能未能确认；可见对 repaint 的调用。
// 名称：repaint
// 地址：0x41881446
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::repaint(int, int, int, int) */

void QWidget::repaint(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if ((param_2 <= (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) &&
     (param_3 <= (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1)) {
    repaint((QRect *)param_1);
  }
  return;
}
