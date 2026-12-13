// 功能：QToolBox：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x41903702
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::setCurrentIndex(int) */

void QToolBox::setCurrentIndex(int param_1)

{
  undefined4 *puVar1;
  QWidget *pQVar2;
  int iVar3;
  void *apvStack_214 [128];

  iVar3 = *(int *)(param_1 + 4);
  puVar1 = (undefined4 *)FUN_419036d0(iVar3);
  if ((puVar1 == (undefined4 *)0x0) || (*(undefined4 **)(iVar3 + 300) == puVar1)) {
    return;
  }
  pQVar2 = (QWidget *)*puVar1;
  pQVar2[0x18] = (QWidget)0x1;
  QWidget::update(pQVar2);
  if (*(int *)(iVar3 + 300) != 0) {
    QWidget::hide(*(QWidget **)(*(int *)(iVar3 + 300) + 4));
    pQVar2 = (QWidget *)**(undefined4 **)(iVar3 + 300);
    pQVar2[0x18] = (QWidget)0x0;
    QWidget::update(pQVar2);
  }
  pQVar2 = (QWidget *)puVar1[1];
  *(undefined4 **)(iVar3 + 300) = puVar1;
  QWidget::show(pQVar2);
  FUN_4190331a(iVar3);
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0,apvStack_214 + 0x81);
  return;
}
