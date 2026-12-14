// 功能：实现 focusWidget：处理相关业务逻辑；调用 QGraphicsWidget::focusWidget，根据条件分支处理，返回处理结果。
// 名称：focusWidget
// 地址：0x4197db7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::focusWidget() const */

int __thiscall QGraphicsWidget::focusWidget(QGraphicsWidget *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 0xc) + 0x90);
  if ((iVar1 == 0) || (-1 < *(char *)(*(int *)(iVar1 + 4) + 0xa6))) {
    return 0;
  }
  return iVar1 + -8;
}
