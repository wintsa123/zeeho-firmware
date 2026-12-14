// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractSlider::value、QHeaderView::setOffset、QAbstractSlider::maximum、QAbstractScrollArea::viewport、QHeaderView::length，操作全局量 LAB_41867758，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192bfd4
// 地址：0x4192bfd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192bfd4(int param_1,QAbstractSlider *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QAbstractScrollArea *this;

  this = *(QAbstractScrollArea **)(param_1 + 4);
  if (param_3 != 0) {
    iVar1 = QAbstractSlider::value(param_2);
LAB_41867758:
    QHeaderView::setOffset((QHeaderView *)this,iVar1);
    return;
  }
  iVar1 = QAbstractSlider::maximum(param_2);
  if (0 < iVar1) {
    iVar1 = QAbstractSlider::value(param_2);
    iVar2 = QAbstractSlider::maximum(param_2);
    if (iVar1 == iVar2) {
      if (*(int *)(*(int *)(this + 4) + 0x2a4) == 1) {
        iVar1 = QAbstractScrollArea::viewport(this);
        iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0x18);
        iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0x10);
      }
      else {
        iVar1 = QAbstractScrollArea::viewport(this);
        iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0x1c);
        iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0x14);
      }
      iVar1 = QHeaderView::length((QHeaderView *)this);
      iVar1 = iVar1 - ((iVar3 - iVar2) + 1);
      goto LAB_41867758;
    }
  }
  iVar1 = QAbstractSlider::value(param_2);
  QHeaderView::setOffsetToSectionPosition((QHeaderView *)this,iVar1);
  return;
}
