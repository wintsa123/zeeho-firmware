// 功能：析构 SpLockButton 对象。
// 名称：~SpLockButton
// 地址：0x41febe30
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::~SpLockButton() */

SpLockButton * __thiscall SpLockButton::~SpLockButton(SpLockButton *this)

{
  *(undefined ***)this = &PTR_metaObject_42004f34;
  *(undefined ***)(this + 8) = &PTR__SpLockButton_42005004;
  QString::~QString((QString *)(this + 0x80));
  QString::~QString((QString *)(this + 0x7c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x48));
  QPixmap::~QPixmap((QPixmap *)(this + 0x30));
  QPixmap::~QPixmap((QPixmap *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
