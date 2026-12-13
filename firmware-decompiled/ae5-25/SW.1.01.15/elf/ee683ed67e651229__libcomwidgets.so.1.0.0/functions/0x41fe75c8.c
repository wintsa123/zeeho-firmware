// 功能：析构 SpIconButton 对象。
// 名称：~SpIconButton
// 地址：0x41fe75c8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::~SpIconButton() */

SpIconButton * __thiscall SpIconButton::~SpIconButton(SpIconButton *this)

{
  *(undefined ***)this = &PTR_metaObject_420041cc;
  *(undefined ***)(this + 8) = &PTR__SpIconButton_4200429c;
  QString::~QString((QString *)(this + 0x88));
  QString::~QString((QString *)(this + 0x84));
  QPixmap::~QPixmap((QPixmap *)(this + 0x48));
  QPixmap::~QPixmap((QPixmap *)(this + 0x30));
  QPixmap::~QPixmap((QPixmap *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
