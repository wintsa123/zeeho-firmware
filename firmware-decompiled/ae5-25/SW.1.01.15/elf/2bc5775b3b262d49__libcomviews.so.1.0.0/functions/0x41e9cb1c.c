// 功能：析构 ComMessage 对象。
// 名称：~ComMessage
// 地址：0x41e9cb1c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComMessage::~ComMessage() */

ComMessage * __thiscall ComMessage::~ComMessage(ComMessage *this)

{
  *(undefined ***)this = &PTR_metaObject_41f04b60;
  *(undefined ***)(this + 8) = &PTR__ComMessage_41f04c30;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x18);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
