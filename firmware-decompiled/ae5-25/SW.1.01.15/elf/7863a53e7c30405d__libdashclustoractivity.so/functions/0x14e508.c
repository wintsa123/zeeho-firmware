// 功能：QWidget：判断是否为 Hidden。
// 名称：isHidden
// 地址：0x14e508
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget::isHidden() const */

ushort __thiscall QWidget::isHidden(QWidget *this)

{
  return *(ushort *)(*(int *)(this + 0x14) + 6) & 1;
}
