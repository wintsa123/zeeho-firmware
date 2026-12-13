// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：redBufferSize
// 地址：0x41ade502
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::redBufferSize() const */

undefined4 __thiscall QSurfaceFormat::redBufferSize(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
