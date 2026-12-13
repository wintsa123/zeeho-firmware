// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x10) 的值。
// 名称：blueBufferSize
// 地址：0x41ade50e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::blueBufferSize() const */

undefined4 __thiscall QSurfaceFormat::blueBufferSize(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x10);
}
