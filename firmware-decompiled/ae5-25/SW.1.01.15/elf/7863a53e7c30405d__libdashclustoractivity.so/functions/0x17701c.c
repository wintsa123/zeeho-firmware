// 功能：splab：设置 PixmapSrc。
// 名称：setPixmapSrc
// 地址：0x17701c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* splab::setPixmapSrc(QPixmap&) */

void __thiscall splab::setPixmapSrc(splab *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x1c),(QPixmap *)param_1);
  return;
}
