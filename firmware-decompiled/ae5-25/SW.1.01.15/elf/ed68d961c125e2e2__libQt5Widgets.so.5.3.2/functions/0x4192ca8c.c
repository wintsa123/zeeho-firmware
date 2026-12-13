// 功能：QHeaderView：设置 SortIndicator。
// 名称：setSortIndicator
// 地址：0x4192ca8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setSortIndicator(int, Qt::SortOrder) */

void __thiscall QHeaderView::setSortIndicator(QHeaderView *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(this + 4);
  iVar3 = *(int *)(iVar2 + 0x2ac);
  if ((iVar3 == param_1) && (*(int *)(iVar2 + 0x2a8) == param_3)) {
    return;
  }
  *(int *)(iVar2 + 0x2a8) = param_3;
  *(int *)(iVar2 + 0x2ac) = param_1;
  if (*(int *)(*(int *)(iVar2 + 0x338) + 4) <= param_1) goto QHeaderView_sortIndicatorChanged;
  if (iVar3 != param_1) {
    if (((-1 < param_1) && (iVar1 = sectionResizeMode(this,param_1), iVar1 == 3)) ||
       (*(int *)(*(int *)(iVar2 + 0x338) + 4) <= iVar3)) {
LAB_4192cb08:
      resizeSections(this);
      QWidget::update(*(QWidget **)(iVar2 + 0x150));
      goto QHeaderView_sortIndicatorChanged;
    }
    if (-1 < iVar3) {
      iVar1 = sectionResizeMode(this,iVar3);
      if (iVar1 == 3) goto LAB_4192cb08;
      updateSection(this,iVar3);
    }
  }
  if (-1 < param_1) {
    updateSection(this,param_1);
  }
QHeaderView_sortIndicatorChanged:
  sortIndicatorChanged(this,param_1,param_3);
  return;
}
