// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：type
// 地址：0x419901b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapFilter::type() const */

undefined4 __thiscall QPixmapFilter::type(QPixmapFilter *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
