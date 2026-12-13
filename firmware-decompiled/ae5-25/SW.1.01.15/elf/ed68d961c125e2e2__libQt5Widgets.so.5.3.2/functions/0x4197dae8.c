// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0xdc) 的值。
// 名称：focusPolicy
// 地址：0x4197dae8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::focusPolicy() const */

undefined4 __thiscall QGraphicsWidget::focusPolicy(QGraphicsWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0xdc);
}
