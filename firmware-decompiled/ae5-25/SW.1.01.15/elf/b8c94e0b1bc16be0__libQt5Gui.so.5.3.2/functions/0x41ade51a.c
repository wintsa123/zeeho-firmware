// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x28) 的值。
// 名称：renderableType
// 地址：0x41ade51a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::renderableType() const */

undefined4 __thiscall QSurfaceFormat::renderableType(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x28);
}
