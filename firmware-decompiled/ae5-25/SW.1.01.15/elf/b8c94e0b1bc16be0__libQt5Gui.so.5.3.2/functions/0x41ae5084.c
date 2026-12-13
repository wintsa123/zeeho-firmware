// 功能：QWindow：设置 位置。
// 名称：setPosition
// 地址：0x41ae5084
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setPosition(QPoint const&) */

void __thiscall QWindow::setPosition(QWindow *this,QPoint *param_1)

{
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  (**(code **)(*(int *)this + 0x38))(&local_28,this);
  local_20 = *(int *)param_1;
  local_1c = *(int *)(param_1 + 4);
  local_18 = local_20 + local_28 + -1;
  local_14 = local_1c + local_24 + -1;
  setGeometry((QRect *)this);
  return;
}
