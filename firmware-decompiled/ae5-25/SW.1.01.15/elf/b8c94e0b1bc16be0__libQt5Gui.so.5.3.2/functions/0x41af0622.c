// 功能：构造 QBitmap 对象。
// 名称：QBitmap
// 地址：0x41af0622
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::QBitmap() */

QBitmap * __thiscall QBitmap::QBitmap(QBitmap *this)

{
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = 0;
  uStack_14 = 0;
  QPixmap::QPixmap((QPixmap *)this,(QSize *)&local_18,1);
  *(undefined ***)this = &PTR__QBitmap_41bf1720;
  return this;
}
