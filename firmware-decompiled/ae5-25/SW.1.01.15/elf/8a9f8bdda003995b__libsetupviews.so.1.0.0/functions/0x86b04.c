// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：currentIndex
// 地址：0x86b04
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::currentIndex() const */

undefined4 __thiscall AbstractWheelWidget::currentIndex(AbstractWheelWidget *this)

{
  return *(undefined4 *)(this + 0x18);
}
