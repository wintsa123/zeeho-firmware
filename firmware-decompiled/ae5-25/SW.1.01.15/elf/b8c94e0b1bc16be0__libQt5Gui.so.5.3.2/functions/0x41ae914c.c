// 功能：构造 QWindowStateChangeEvent 对象。
// 名称：QWindowStateChangeEvent
// 地址：0x41ae914c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowStateChangeEvent::QWindowStateChangeEvent(QFlags<Qt::WindowState>, bool) */

QWindowStateChangeEvent * __thiscall
QWindowStateChangeEvent::QWindowStateChangeEvent
          (QWindowStateChangeEvent *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QEvent::QEvent((QEvent *)this,0x69,param_3,param_4,param_4);
  *(undefined4 *)(this + 0xc) = param_2;
  this[0x10] = SUB41(param_3,0);
  *(undefined ***)this = &PTR__QWindowStateChangeEvent_41bf1594;
  return this;
}
