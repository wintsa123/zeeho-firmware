// 功能：构造 QFileOpenEvent 对象。
// 名称：QFileOpenEvent
// 地址：0x41ae9614
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileOpenEvent::QFileOpenEvent(QString const&) */

QFileOpenEvent * __thiscall QFileOpenEvent::QFileOpenEvent(QFileOpenEvent *this,QString *param_1)

{
  QEvent::QEvent((QEvent *)this,0x74);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined ***)this = &PTR__QFileOpenEvent_41bf1574;
  FUN_41ad6a76();
  QUrl::fromLocalFile((QString *)(this + 0x10));
  return this;
}
