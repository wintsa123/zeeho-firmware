// 功能：返回表达式 **(undefined4 **)(this + 0x88) 的值。
// 名称：non_locked_face
// 地址：0x1bf54
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::non_locked_face() const */

undefined4 __thiscall QFontEngineFT::non_locked_face(QFontEngineFT *this)

{
  return **(undefined4 **)(this + 0x88);
}
