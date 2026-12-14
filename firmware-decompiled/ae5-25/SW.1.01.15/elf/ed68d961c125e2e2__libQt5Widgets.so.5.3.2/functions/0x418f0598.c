// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QPushButton::minimumSizeHint，返回处理结果，反编译提示：通过 *in_r1 + 0x38 处的函数指针间接调用。
// 名称：minimumSizeHint
// 地址：0x418f0598
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::minimumSizeHint() const */

void QPushButton::minimumSizeHint(void)

{
  int *in_r1;

  (**(code **)(*in_r1 + 0x38))();
  return;
}
