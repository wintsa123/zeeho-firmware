// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：minimumHeightForWidth
// 地址：0x4187ed74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutItem::minimumHeightForWidth(int) const */

void QLayoutItem::minimumHeightForWidth(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x4187ed78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x28))();
  return;
}
