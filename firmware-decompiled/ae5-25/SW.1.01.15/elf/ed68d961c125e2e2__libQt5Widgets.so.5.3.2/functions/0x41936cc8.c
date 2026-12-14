// 功能：实现 columnMoved：处理相关业务逻辑；调用 QTableView::columnMoved、QHeaderView::logicalIndex、QWidget::update、columnViewportPosition、columnWidth，根据条件分支处理，返回处理结果。
// 名称：columnMoved
// 地址：0x41936cc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::columnMoved(int, int, int) */

void __thiscall QTableView::columnMoved(QTableView *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(this + 4);
  (**(code **)(*(int *)this + 0x124))();
  QHeaderView::logicalIndex(*(QHeaderView **)(iVar7 + 700),param_2);
  QHeaderView::logicalIndex(*(QHeaderView **)(iVar7 + 700),param_3);
  if (*(int *)(*(int *)(iVar7 + 0x2d4) + 0xc) != 0) {
    QWidget::update(*(QWidget **)(iVar7 + 0x150));
    return;
  }
  iVar1 = columnViewportPosition((int)this);
  iVar2 = columnViewportPosition((int)this);
  iVar3 = columnWidth((int)this);
  iVar4 = columnWidth((int)this);
  iVar6 = *(int *)(*(int *)(iVar7 + 0x150) + 0x14);
  iVar5 = iVar1;
  if (iVar2 <= iVar1) {
    iVar5 = iVar2;
  }
  if (iVar2 + iVar4 < iVar1 + iVar3) {
    iVar1 = (iVar1 + iVar3) - iVar5;
  }
  else {
    iVar1 = (iVar2 + iVar4) - iVar5;
  }
  FUN_4193ba7c(*(int *)(iVar7 + 0x150),iVar5,0,iVar1,
               (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14)) + 1);
  return;
}
