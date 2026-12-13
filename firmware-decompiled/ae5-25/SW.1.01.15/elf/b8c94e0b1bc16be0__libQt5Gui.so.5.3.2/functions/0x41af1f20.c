// 功能：构造 QImage 对象。
// 名称：QImage
// 地址：0x41af1f20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::QImage(unsigned char const*, int, int, int, QImage::Format, void (*)(void*), void*) */

QImage * __thiscall
QImage::QImage(QImage *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
              undefined4 param_4,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QImage_41bf1754;
  uVar1 = QImageData::create(param_1,param_2,param_3,param_4,param_6,1,param_7,param_8);
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
