// 功能：实现 ensureVisible：处理相关业务逻辑；调用 QScrollArea::ensureVisible、QWidget::layoutDirection、QStyle::visualPos、QAbstractSlider::value、QAbstractSlider::maximum，操作全局量 LAB_4190807c，根据条件分支处理，返回处理结果。
// 名称：ensureVisible
// 地址：0x4190801e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::ensureVisible(int, int, int, int) */

void __thiscall
QScrollArea::ensureVisible(QScrollArea *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  QAbstractSlider *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_40;
  int iStack_3c;
  int local_38 [2];
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  iVar5 = *(int *)(this + 4);
  uVar1 = QWidget::layoutDirection();
  iVar3 = *(int *)(*(int *)(iVar5 + 0x150) + 0x14);
  local_28 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  iStack_24 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  local_30 = 0;
  uStack_2c = 0;
  local_40 = param_1;
  iStack_3c = param_2;
  QStyle::visualPos((QStyle *)local_38,uVar1,&local_30,&local_40);
  iVar3 = QAbstractSlider::value(*(QAbstractSlider **)(iVar5 + 0x130));
  if (local_38[0] - param_3 < iVar3) {
    pQVar2 = *(QAbstractSlider **)(iVar5 + 0x130);
  }
  else {
    iVar3 = QAbstractSlider::value(*(QAbstractSlider **)(iVar5 + 0x130));
    iVar4 = *(int *)(*(int *)(iVar5 + 0x150) + 0x14);
    if (local_38[0] <= (iVar3 + (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1) - param_3)
    goto LAB_4190807c;
    pQVar2 = *(QAbstractSlider **)(iVar5 + 0x130);
    QAbstractSlider::maximum(pQVar2);
  }
  QAbstractSlider::setValue((int)pQVar2);
LAB_4190807c:
  iVar3 = QAbstractSlider::value(*(QAbstractSlider **)(iVar5 + 0x134));
  if (param_2 - param_4 < iVar3) {
    pQVar2 = *(QAbstractSlider **)(iVar5 + 0x134);
  }
  else {
    iVar3 = QAbstractSlider::value(*(QAbstractSlider **)(iVar5 + 0x134));
    iVar4 = *(int *)(*(int *)(iVar5 + 0x150) + 0x14);
    if (param_2 <= (iVar3 + (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1) - param_4) {
      return;
    }
    pQVar2 = *(QAbstractSlider **)(iVar5 + 0x134);
    QAbstractSlider::maximum(pQVar2);
  }
  QAbstractSlider::setValue((int)pQVar2);
  return;
}
