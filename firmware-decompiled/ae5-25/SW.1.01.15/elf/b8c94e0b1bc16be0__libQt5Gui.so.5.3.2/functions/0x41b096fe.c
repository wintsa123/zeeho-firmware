// 功能：返回表达式 (int)*(float *)(*(int *)this + 0x14) 的值。
// 名称：pixelSize
// 地址：0x41b096fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::pixelSize() const */

int __thiscall QFont::pixelSize(QFont *this)

{
  return (int)*(float *)(*(int *)this + 0x14);
}
