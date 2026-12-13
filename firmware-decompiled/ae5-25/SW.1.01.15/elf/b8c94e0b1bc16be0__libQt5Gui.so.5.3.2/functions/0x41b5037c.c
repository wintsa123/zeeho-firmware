// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x20) 的值。
// 名称：flags
// 地址：0x41b5037c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::flags() const */

undefined4 __thiscall QGlyphRun::flags(QGlyphRun *this)

{
  return *(undefined4 *)(*(int *)this + 0x20);
}
