// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x70) 的值。
// 名称：rowCount
// 地址：0x4187ac00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::rowCount() const */

undefined4 __thiscall QGridLayout::rowCount(QGridLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x70);
}
