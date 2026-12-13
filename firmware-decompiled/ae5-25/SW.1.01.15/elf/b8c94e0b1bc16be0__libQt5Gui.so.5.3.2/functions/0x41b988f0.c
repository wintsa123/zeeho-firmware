// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：widthF
// 地址：0x41b988f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::widthF() const */

undefined4 __thiscall QPen::widthF(QPen *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
