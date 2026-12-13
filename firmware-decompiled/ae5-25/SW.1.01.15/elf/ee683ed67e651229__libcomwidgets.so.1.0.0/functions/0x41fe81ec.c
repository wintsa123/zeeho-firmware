// 功能：析构 SpHorStrButton 对象。
// 名称：~SpHorStrButton
// 地址：0x41fe81ec
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::~SpHorStrButton() */

SpHorStrButton * __thiscall SpHorStrButton::~SpHorStrButton(SpHorStrButton *this)

{
  *(undefined ***)this = &PTR_metaObject_42004404;
  *(undefined ***)(this + 8) = &PTR__SpHorStrButton_420044d4;
  QPixmap::~QPixmap((QPixmap *)(this + 0x54));
  QPixmap::~QPixmap((QPixmap *)(this + 0x3c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x24));
  QString::~QString((QString *)(this + 0x20));
  QString::~QString((QString *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
