// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x20) 的值。
// 名称：miterLimit
// 地址：0x41b9889e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::miterLimit() const */

undefined4 __thiscall QPen::miterLimit(QPen *this)

{
  return *(undefined4 *)(*(int *)this + 0x20);
}
