// 功能：实现 rowMoved：处理相关业务逻辑；调用 QTableView::rowMoved、QHeaderView::logicalIndex、QWidget::update、rowViewportPosition、rowHeight，根据条件分支处理，返回处理结果。
// 名称：rowMoved
// 地址：0x41936c24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowMoved(int, int, int) */

void __thiscall QTableView::rowMoved(QTableView *this,int param_1,int param_2,int param_3)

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
  QHeaderView::logicalIndex(*(QHeaderView **)(iVar7 + 0x2c0),param_2);
  QHeaderView::logicalIndex(*(QHeaderView **)(iVar7 + 0x2c0),param_3);
  if (*(int *)(*(int *)(iVar7 + 0x2d4) + 0xc) != 0) {
    QWidget::update(*(QWidget **)(iVar7 + 0x150));
    return;
  }
  iVar1 = rowViewportPosition((int)this);
  iVar2 = rowViewportPosition((int)this);
  iVar3 = rowHeight((int)this);
  iVar4 = rowHeight((int)this);
  iVar5 = *(int *)(*(int *)(iVar7 + 0x150) + 0x14);
  iVar6 = iVar1;
  if (iVar2 <= iVar1) {
    iVar6 = iVar2;
  }
  if (iVar2 + iVar4 < iVar1 + iVar3) {
    iVar1 = (iVar1 + iVar3) - iVar6;
  }
  else {
    iVar1 = (iVar2 + iVar4) - iVar6;
  }
  FUN_4193ba7c(*(int *)(iVar7 + 0x150),0,iVar6,(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 1
               ,iVar1);
  return;
}
