// 功能：QScrollArea：设置 Widget。
// 名称：setWidget
// 地址：0x41908756
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::setWidget(QWidget*) */

void __thiscall QScrollArea::setWidget(QScrollArea *this,QWidget *param_1)

{
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QScrollArea *pQStack_20;
  QWidget *pQStack_1c;

  iVar3 = *(int *)(this + 4);
  iVar4 = iVar3 + 0x18c;
  pQStack_20 = this;
  pQStack_1c = param_1;
  pQVar1 = (QWidget *)FUN_4186e0fe(iVar4);
  if ((param_1 != pQVar1) && (param_1 != (QWidget *)0x0)) {
    if (pQVar1 != (QWidget *)0x0) {
      (**(code **)(*(int *)pQVar1 + 0x10))();
    }
    FUN_4186e10c(iVar4,0);
    QAbstractSlider::setValue(*(int *)(iVar3 + 0x130));
    QAbstractSlider::setValue(*(int *)(iVar3 + 0x134));
    if (*(QWidget **)(iVar3 + 0x150) != *(QWidget **)(*(int *)(param_1 + 4) + 8)) {
      QWidget::setParent(param_1,*(QWidget **)(iVar3 + 0x150));
    }
    iVar2 = QWidget::testAttribute_helper(param_1,0x2a);
    if (iVar2 == 0) {
      (**(code **)(*(int *)param_1 + 0x38))(&pQStack_20,param_1);
      QWidget::resize(param_1,(QSize *)&pQStack_20);
    }
    FUN_4186e10c(iVar4,param_1);
    pQVar1 = (QWidget *)FUN_4186e0fe(iVar4);
    QWidget::setAutoFillBackground(pQVar1,true);
    QObject::installEventFilter((QObject *)param_1);
    *(undefined4 *)(iVar3 + 0x194) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x198) = 0xffffffff;
    FUN_41908214(iVar3);
    pQVar1 = (QWidget *)FUN_4186e0fe(iVar4);
    QWidget::show(pQVar1);
  }
  return;
}
