// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::isVisible、FUN_418c973a、QWidget::style、QWidget::hide、QAbstractScrollArea::verticalScrollBar，操作全局量 LAB_418c98a2、LAB_418c98c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c97fc
// 地址：0x418c97fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c97fc(QWidget *param_1)

{
  int iVar1;
  int *piVar2;
  QAbstractSlider *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QWidget *this;
  undefined1 auStack_80 [100];

  if (*(int *)(param_1 + 0x44) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  iVar1 = QWidget::isVisible(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_418c973a(auStack_80,param_1);
  piVar2 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
  iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x19,auStack_80,*(undefined4 *)(param_1 + 0x3c),0);
  if (iVar1 == 0) {
LAB_418c98a2:
    QWidget::hide(*(QWidget **)(param_1 + 0x44));
    this = *(QWidget **)(param_1 + 0x48);
  }
  else {
    pQVar3 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    iVar1 = QAbstractSlider::minimum(pQVar3);
    pQVar3 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    iVar4 = QAbstractSlider::maximum(pQVar3);
    if (iVar4 <= iVar1) goto LAB_418c98a2;
    pQVar3 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    iVar1 = QAbstractSlider::value(pQVar3);
    pQVar3 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    iVar4 = QAbstractSlider::minimum(pQVar3);
    iVar5 = FUN_418c92aa(param_1);
    pQVar3 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    iVar6 = QAbstractSlider::value(pQVar3);
    pQVar3 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
    iVar7 = QAbstractSlider::maximum(pQVar3);
    iVar8 = FUN_418c92aa(param_1);
    if (iVar4 + iVar5 < iVar1) {
      QWidget::show(*(QWidget **)(param_1 + 0x44));
    }
    else {
      QWidget::hide(*(QWidget **)(param_1 + 0x44));
    }
    this = *(QWidget **)(param_1 + 0x48);
    if (iVar6 < iVar7 + iVar8 * -2) {
      QWidget::show(this);
      goto LAB_418c98c0;
    }
  }
  QWidget::hide(this);
LAB_418c98c0:
  FUN_418b51e2(auStack_80);
  return;
}
