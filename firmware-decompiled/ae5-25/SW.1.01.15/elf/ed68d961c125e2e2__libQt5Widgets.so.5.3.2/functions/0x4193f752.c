// 功能：QTreeViewPrivate：更新 ScrollBars。
// 名称：updateScrollBars
// 地址：0x4193f752
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::updateScrollBars() */

void __thiscall QTreeViewPrivate::updateScrollBars(QTreeViewPrivate *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_38;
  int iStack_34;
  int local_30;

  piVar8 = *(int **)(this + 4);
  FUN_41876a52(&local_38,*(int *)(*(int *)(this + 0x150) + 0x14) + 0x10);
  if ((local_38 < 0) || (iVar4 = iStack_34, iVar5 = local_38, iStack_34 < 0)) {
    iVar4 = 0;
    iVar5 = 0;
  }
  if (*(int *)(*(int *)(this + 0x2e4) + 4) == 0) {
    (**(code **)(*piVar8 + 0x100))(piVar8);
  }
  iVar6 = *(int *)(*(int *)(this + 0x2e4) + 4);
  if (this[0x2f0] == (QTreeViewPrivate)0x0) {
    iVar3 = 0;
    iVar1 = iVar6 + -1;
    for (iVar7 = iVar1; iVar6 = iVar1 - iVar7, -1 < iVar7; iVar7 = iVar7 + -1) {
      iVar2 = itemHeight(this,iVar7);
      iVar3 = iVar3 + iVar2;
      if (iVar4 < iVar3) break;
    }
  }
  else if (0 < *(int *)(this + 0x2ec)) {
    iVar6 = __aeabi_idiv(iVar4);
  }
  iVar3 = *(int *)(*(int *)(this + 0x2e4) + 4);
  if (*(int *)(this + 0x274) == 0) {
    if ((iVar3 != 0) && (iVar6 < 1)) {
      iVar6 = 1;
    }
    QAbstractSlider::setRange(*(QAbstractSlider **)(this + 0x134),0,iVar3 - iVar6);
    QAbstractSlider::setPageStep(*(QAbstractSlider **)(this + 0x134),iVar6);
    iVar4 = 1;
  }
  else {
    if (this[0x2f0] == (QTreeViewPrivate)0x0) {
      iVar3 = 0;
      for (iVar7 = 0; iVar7 < *(int *)(*(int *)(this + 0x2e4) + 4); iVar7 = iVar7 + 1) {
        iVar1 = itemHeight(this,iVar7);
        iVar3 = iVar3 + iVar1;
      }
    }
    else {
      iVar3 = *(int *)(this + 0x2ec) * iVar3;
    }
    QAbstractSlider::setRange(*(QAbstractSlider **)(this + 0x134),0,iVar3 - iVar4);
    QAbstractSlider::setPageStep(*(QAbstractSlider **)(this + 0x134),iVar4);
    iVar4 = __aeabi_idiv(iVar4,iVar6 + 1);
    if (iVar4 < 2) {
      iVar4 = 2;
    }
  }
  iVar3 = 0;
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(this + 0x134),iVar4);
  iVar6 = QHeaderView::count(*(QHeaderView **)(this + 0x2dc));
  for (iVar4 = iVar6 + -1; iVar7 = (iVar6 + -1) - iVar4, -1 < iVar4; iVar4 = iVar4 + -1) {
    iVar1 = QHeaderView::logicalIndex(*(QHeaderView **)(this + 0x2dc),iVar4);
    iVar1 = QHeaderView::sectionSize(*(QHeaderView **)(this + 0x2dc),iVar1);
    iVar3 = iVar3 + iVar1;
    if (iVar5 < iVar3) break;
  }
  if ((0 < iVar6) && (iVar7 < 1)) {
    iVar7 = 1;
  }
  if (*(int *)(this + 0x278) == 0) {
    QAbstractSlider::setRange(*(QAbstractSlider **)(this + 0x130),0,iVar6 - iVar7);
    QAbstractSlider::setPageStep(*(QAbstractSlider **)(this + 0x130),iVar7);
    iVar4 = 1;
  }
  else {
    iVar4 = QHeaderView::length(*(QHeaderView **)(this + 0x2dc));
    QAbstractScrollArea::maximumViewportSize();
    if ((iVar4 <= local_30) &&
       (iVar6 = QAbstractSlider::maximum(*(QAbstractSlider **)(this + 0x134)), iVar6 < 1)) {
      iVar5 = local_30;
    }
    QAbstractSlider::setPageStep(*(QAbstractSlider **)(this + 0x130),iVar5);
    QAbstractSlider::setRange
              (*(QAbstractSlider **)(this + 0x130),0,iVar4 - iVar5 & ~(iVar4 - iVar5 >> 0x1f));
    iVar4 = __aeabi_idiv(iVar5,iVar7 + 1);
    if (iVar4 < 2) {
      iVar4 = 2;
    }
  }
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(this + 0x130),iVar4);
  return;
}
