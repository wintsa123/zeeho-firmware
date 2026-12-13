// 功能：析构 QImage 对象。
// 名称：~QImage
// 地址：0x41af24d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::~QImage() */

QImage * __thiscall QImage::~QImage(QImage *this)

{
  int iVar1;
  QImageData *this_00;

  *(undefined ***)this = &PTR__QImage_41bf1754;
  if (((*(int *)(this + 0xc) != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (this_00 = *(QImageData **)(this + 0xc), this_00 != (QImageData *)0x0)) {
    QImageData::~QImageData(this_00);
    operator_delete(this_00);
  }
  QPaintDevice::~QPaintDevice((QPaintDevice *)this);
  return this;
}
