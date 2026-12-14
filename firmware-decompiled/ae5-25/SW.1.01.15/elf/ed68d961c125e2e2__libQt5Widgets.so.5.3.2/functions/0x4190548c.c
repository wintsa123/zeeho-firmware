// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::QWidget、operator_new、QScrollBar::QScrollBar、QBoxLayout::QBoxLayout、QWidget::setLayout，操作全局量 PTR_metaObject_41a2be28、PTR_LAB_41906c48_1_41a2bef8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190548c
// 地址：0x4190548c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_4190548c(QWidget *param_1,int param_2,undefined4 param_3)

{
  QScrollBar *pQVar1;
  QLayout *pQVar2;
  undefined4 uVar3;

  QWidget::QWidget(param_1,param_3,0);
  *(undefined ***)param_1 = &PTR_metaObject_41a2be28;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41906c48_1_41a2bef8;
  pQVar1 = operator_new(0x18);
  QScrollBar::QScrollBar(pQVar1,param_2,param_1);
  *(QScrollBar **)(param_1 + 0x18) = pQVar1;
  pQVar2 = operator_new(0x10);
  if (param_2 == 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  QBoxLayout::QBoxLayout((QBoxLayout *)pQVar2,uVar3);
  *(QLayout **)(param_1 + 0x1c) = pQVar2;
  *(int *)(param_1 + 0x20) = param_2;
  QWidget::setLayout(param_1,pQVar2);
  QLayout::setMargin(*(QLayout **)(param_1 + 0x1c),0);
  QBoxLayout::setSpacing(*(QBoxLayout **)(param_1 + 0x1c),0);
  QBoxLayout::addWidget(*(QBoxLayout **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18),0);
  QLayout::setSizeConstraint(*(QLayout **)(param_1 + 0x1c),4);
  return param_1;
}
