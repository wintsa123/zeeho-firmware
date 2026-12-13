// 功能：功能未能确认；可见对 QTreeViewPrivate::layout、QWidget::update 的调用。
// 名称：expandAll
// 地址：0x4193f054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::expandAll() */

void __thiscall QTreeView::expandAll(QTreeView *this)

{
  QTreeViewPrivate *this_00;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  FUN_41942d68(this_00 + 0x2e4);
  FUN_41924ae2(this_00);
  QTreeViewPrivate::layout(this_00,-1,true,false);
  (**(code **)(*(int *)this + 0x124))(this);
  QWidget::update(*(QWidget **)(this_00 + 0x150));
  return;
}
