// 功能：构造 QBitmap 对象。
// 名称：QBitmap
// 地址：0x41af0650
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::QBitmap(int, int) */

QBitmap * __thiscall QBitmap::QBitmap(QBitmap *this,int param_1,int param_2)

{
  int local_18;
  int iStack_14;
  int iStack_10;

  local_18 = param_1;
  iStack_14 = param_2;
  iStack_10 = param_2;
  QPixmap::QPixmap((QPixmap *)this,(QSize *)&local_18,1);
  *(undefined ***)this = &PTR__QBitmap_41bf1720;
  return this;
}
