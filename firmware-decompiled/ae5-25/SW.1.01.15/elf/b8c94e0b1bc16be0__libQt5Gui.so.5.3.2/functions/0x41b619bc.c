// 功能：功能未能确认；可见对 fromRgb 的调用。
// 名称：fromRgba
// 地址：0x41b619bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::fromRgba(unsigned int) */

QColor * __thiscall QColor::fromRgba(QColor *this,uint param_1)

{
  fromRgb(this,(param_1 & 0xffffff) >> 0x10,(param_1 & 0xffff) >> 8,param_1 & 0xff,param_1 >> 0x18);
  return this;
}
