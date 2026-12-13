// 功能：QWidget：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x67d22
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWidget::isEnabled() const */

uint __thiscall QWidget::isEnabled(QWidget *this)

{
  return ~*(uint *)(*(int *)(this + 0x14) + 4) & 1;
}
