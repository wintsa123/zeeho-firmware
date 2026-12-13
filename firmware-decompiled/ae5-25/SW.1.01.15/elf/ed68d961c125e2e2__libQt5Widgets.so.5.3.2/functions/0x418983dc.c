// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：proxy
// 地址：0x418983dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::proxy() const */

undefined4 __thiscall QStyle::proxy(QStyle *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
