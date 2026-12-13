// 功能：构造 QImage 对象。
// 名称：QImage
// 地址：0x41af2b46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::QImage(QString const&, char const*) */

QImage * __thiscall QImage::QImage(QImage *this,QString *param_1,char *param_2)

{
  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QImage_41bf1754;
  *(undefined4 *)(this + 0xc) = 0;
  load(this,param_1,param_2);
  return this;
}
