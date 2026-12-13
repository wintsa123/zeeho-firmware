// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x18) 的值。
// 名称：depthBufferSize
// 地址：0x41ade4e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::depthBufferSize() const */

undefined4 __thiscall QSurfaceFormat::depthBufferSize(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x18);
}
