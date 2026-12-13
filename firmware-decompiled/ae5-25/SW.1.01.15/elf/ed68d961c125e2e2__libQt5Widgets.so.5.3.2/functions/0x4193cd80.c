// 功能：功能未能确认；可见对 QAbstractScrollArea::viewport、QWidget::update 的调用。
// 名称：columnCountChanged
// 地址：0x4193cd80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::columnCountChanged(int, int) */

void __thiscall QTreeView::columnCountChanged(QTreeView *this,int param_1,int param_2)

{
  int iVar1;
  QWidget *this_00;

  if ((param_1 == 0) && (0 < param_2)) {
    FUN_41924a50(*(undefined4 *)(this + 4));
  }
  iVar1 = FUN_418739be(this,0xf);
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x124))(this);
  }
  this_00 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  QWidget::update(this_00);
  return;
}
