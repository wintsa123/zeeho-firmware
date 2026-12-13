// 功能：QToolButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41904f68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QToolButton::mouseReleaseEvent(QToolButton *this,QMouseEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QAbstractButton::mouseReleaseEvent((QAbstractButton *)this,param_1);
  *(byte *)(iVar1 + 0x164) = *(byte *)(iVar1 + 0x164) & 0xfc;
  return;
}
