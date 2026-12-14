// 功能：实现 _q_endAnimatedOperation：处理相关业务逻辑；调用 QTreeViewPrivate::_q_endAnimatedOperation、QAbstractItemView::setState、QWidget::update，返回处理结果。
// 名称：_q_endAnimatedOperation
// 地址：0x4193cef0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::_q_endAnimatedOperation() */

void __thiscall QTreeViewPrivate::_q_endAnimatedOperation(QTreeViewPrivate *this)

{
  QAbstractItemView *pQVar1;

  pQVar1 = *(QAbstractItemView **)(this + 4);
  QAbstractItemView::setState(pQVar1,*(undefined4 *)(this + 0x1e4));
  (**(code **)(*(int *)pQVar1 + 0x124))(pQVar1);
  QWidget::update(*(QWidget **)(this + 0x150));
  return;
}
