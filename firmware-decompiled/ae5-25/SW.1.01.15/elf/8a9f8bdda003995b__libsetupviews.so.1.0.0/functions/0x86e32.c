// 功能：StringWheelWidget::itemCount：返回内部 QString 列表的元素个数。
// 名称：itemCount
// 地址：0x86e32
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::itemCount() const */

int __thiscall StringWheelWidget::itemCount(StringWheelWidget *this)

{
  return *(int *)(*(int *)(this + 0x24) + 0xc) - *(int *)(*(int *)(this + 0x24) + 8);
}
