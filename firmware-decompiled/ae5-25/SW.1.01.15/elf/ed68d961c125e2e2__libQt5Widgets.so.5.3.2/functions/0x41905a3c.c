// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x14c) 的值。
// 名称：sizeAdjustPolicy
// 地址：0x41905a3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::sizeAdjustPolicy() const */

undefined4 __thiscall QAbstractScrollArea::sizeAdjustPolicy(QAbstractScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x14c);
}
