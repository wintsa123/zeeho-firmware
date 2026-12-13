// 功能：析构 BaseBar 对象。
// 名称：~BaseBar
// 地址：0x41e94e08
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::~BaseBar() */

BaseBar * __thiscall BaseBar::~BaseBar(BaseBar *this)

{
  *(undefined ***)this = &PTR_metaObject_41f042d8;
  *(undefined ***)(this + 8) = &PTR__BaseBar_41f043a8;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x78);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QSharedPointer<InfoModule>::~QSharedPointer((QSharedPointer<InfoModule> *)(this + 0x30));
  QString::~QString((QString *)(this + 0x2c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
