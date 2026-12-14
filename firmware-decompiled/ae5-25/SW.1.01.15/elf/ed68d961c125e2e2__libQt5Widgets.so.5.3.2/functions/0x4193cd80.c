// 功能：实现 columnCountChanged：检查条件或比较数据并返回判断结果；调用 QTreeView::columnCountChanged、FUN_41924a50、FUN_418739be、QAbstractScrollArea::viewport、QWidget::update，根据条件分支处理，返回处理结果。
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
