// 功能：返回表达式 *(byte *)(*(int *)(this + 0x14) + 0xc) >> 4 的值。
// 名称：focusPolicy
// 地址：0x41880dd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusPolicy() const */

byte __thiscall QWidget::focusPolicy(QWidget *this)

{
  return *(byte *)(*(int *)(this + 0x14) + 0xc) >> 4;
}
