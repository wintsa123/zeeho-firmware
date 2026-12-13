// 功能：构造 QInputMethodEvent 对象。
// 名称：QInputMethodEvent
// 地址：0x41ae8d30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodEvent::QInputMethodEvent() */

QInputMethodEvent * __thiscall QInputMethodEvent::QInputMethodEvent(QInputMethodEvent *this)

{
  QEvent::QEvent((QEvent *)this,0x53);
  *(undefined ***)this = &PTR_FUN_41aea644_1_41bf12a8;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
