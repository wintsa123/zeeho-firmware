// 功能：返回表达式 (*(byte *)(*(int *)this + 0x54) & 3) >> 1 的值。
// 名称：cacheEnabled
// 地址：0x41b1eb68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::cacheEnabled() const */

uint __thiscall QTextLayout::cacheEnabled(QTextLayout *this)

{
  return (*(byte *)(*(int *)this + 0x54) & 3) >> 1;
}
