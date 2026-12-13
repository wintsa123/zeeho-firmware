// 功能：构造 QActionEvent 对象。
// 名称：QActionEvent
// 地址：0x41ae9058
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionEvent::QActionEvent(int, QAction*, QAction*) */

QActionEvent * __thiscall
QActionEvent::QActionEvent(QActionEvent *this,int param_1,QAction *param_2,QAction *param_3)

{
  QEvent::QEvent();
  *(QAction **)(this + 0xc) = param_2;
  *(QAction **)(this + 0x10) = param_3;
  *(undefined ***)this = &PTR__QActionEvent_41bf1564;
  return this;
}
