// 功能：返回表达式 (*(uint *)(*(int *)this + 0x20) & 7) >> 2 的值。
// 名称：strikeOut
// 地址：0x41b50368
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::strikeOut() const */

uint __thiscall QGlyphRun::strikeOut(QGlyphRun *this)

{
  return (*(uint *)(*(int *)this + 0x20) & 7) >> 2;
}
