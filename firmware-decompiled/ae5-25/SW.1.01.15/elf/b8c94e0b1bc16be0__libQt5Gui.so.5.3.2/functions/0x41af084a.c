// 功能：构造 QBitmap 对象。
// 名称：QBitmap
// 地址：0x41af084a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::QBitmap(QPixmap const&) */

QBitmap * __thiscall QBitmap::QBitmap(QBitmap *this,QPixmap *param_1)

{
  QPixmap::QPixmap((QPixmap *)this);
  *(undefined ***)this = &PTR__QBitmap_41bf1720;
  operator=(this,param_1);
  return this;
}
