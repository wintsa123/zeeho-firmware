// 功能：SpBackgroundImage：设置 Pixmap。
// 名称：setPixmap
// 地址：0x41fe8926
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::setPixmap(QPixmap const&) */

void __thiscall SpBackgroundImage::setPixmap(SpBackgroundImage *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x18),param_1);
  return;
}
