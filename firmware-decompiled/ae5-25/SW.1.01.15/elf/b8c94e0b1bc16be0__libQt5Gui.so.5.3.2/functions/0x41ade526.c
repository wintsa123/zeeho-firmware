// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x30) 的值。
// 名称：majorVersion
// 地址：0x41ade526
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::majorVersion() const */

undefined4 __thiscall QSurfaceFormat::majorVersion(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x30);
}
