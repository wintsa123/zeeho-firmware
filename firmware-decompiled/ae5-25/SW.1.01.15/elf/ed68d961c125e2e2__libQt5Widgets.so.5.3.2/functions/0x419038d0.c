// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_419038d0
// 地址：0x419038d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419038d0(int param_1)

{
  int *piVar1;
  QObject *pQVar2;
  int *piVar3;
  undefined8 uVar4;
  void *apvStack_214 [128];

  uVar4 = FUN_419032ce();
  piVar1 = (int *)uVar4;
  if (((int)((ulonglong)uVar4 >> 0x20) != 0) && (piVar1 != (int *)0x0)) {
    pQVar2 = *(QObject **)(param_1 + 4);
    QLayout::removeWidget(*(QLayout **)(param_1 + 0x128),(QWidget *)piVar1[1]);
    QLayout::removeWidget(*(QLayout **)(param_1 + 0x128),(QWidget *)*piVar1);
    QObject::deleteLater();
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x10))();
    }
    piVar3 = *(int **)(param_1 + 300);
    FUN_41903e48(param_1 + 0x124,piVar1);
    if (*(int *)(*(int *)(param_1 + 0x124) + 0xc) == *(int *)(*(int *)(param_1 + 0x124) + 8)) {
      *(undefined4 *)(param_1 + 300) = 0;
      QMetaObject::activate(pQVar2,(QMetaObject *)&QToolBox::staticMetaObject,0,apvStack_214 + 0x81)
      ;
      return;
    }
    if (piVar3 == piVar1) {
      *(undefined4 *)(param_1 + 300) = 0;
      QToolBox::setCurrentIndex((int)pQVar2);
      return;
    }
  }
  return;
}
