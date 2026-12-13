// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x24) 的值。
// 名称：samples
// 地址：0x41ade4ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::samples() const */

undefined4 __thiscall QSurfaceFormat::samples(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x24);
}
