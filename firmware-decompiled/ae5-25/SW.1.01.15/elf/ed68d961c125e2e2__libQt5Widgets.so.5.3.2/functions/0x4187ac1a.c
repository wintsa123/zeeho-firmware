// 功能：将调用转交给 FUN_4187ab30。
// 名称：cellRect
// 地址：0x4187ac1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::cellRect(int, int) const */

void QGridLayout::cellRect(int param_1,int param_2)

{
  FUN_4187ab30(param_1,*(undefined4 *)(param_2 + 4));
  return;
}
