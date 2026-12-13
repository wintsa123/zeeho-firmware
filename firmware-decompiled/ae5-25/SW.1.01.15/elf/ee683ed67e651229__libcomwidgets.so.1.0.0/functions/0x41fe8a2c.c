// 功能：析构 SpBackgroundImage 对象。
// 名称：~SpBackgroundImage
// 地址：0x41fe8a2c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::~SpBackgroundImage() */

SpBackgroundImage * __thiscall SpBackgroundImage::~SpBackgroundImage(SpBackgroundImage *this)

{
  *(undefined ***)this = &PTR_metaObject_4200463c;
  *(undefined ***)(this + 8) = &PTR__SpBackgroundImage_4200470c;
  QPixmap::~QPixmap((QPixmap *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
