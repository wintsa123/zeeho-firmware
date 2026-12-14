// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e7078、QWidget::layout、QMetaObject::cast、FUN_41876a52、FUN_419024c0，操作全局量 PTR_staticMetaObject_41a32a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e6704
// 地址：0x418e6704
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e6704(QLayout *param_1,int param_2)

{
  QWidget *pQVar1;
  int iVar2;
  QRegion aQStack_28 [4];
  int local_24;
  int local_20 [2];

  pQVar1 = (QWidget *)FUN_418e7078(param_2);
  if (pQVar1 != (QWidget *)0x0) {
    QWidget::layout(pQVar1);
    iVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a32a70);
    if (*(char *)(iVar2 + 0x11) != '\0') {
      *(undefined1 *)(iVar2 + 0x11) = 0;
      if (*(char *)(iVar2 + 0x10) != '\0') {
        FUN_41876a52(aQStack_28,*(int *)(pQVar1 + 0x14) + 0x10);
        FUN_419024c0(iVar2,aQStack_28);
      }
      QWidget::update(pQVar1);
    }
  }
  if (*(int *)(param_1 + 0x414) == param_2) {
    iVar2 = FUN_418e7098(param_2);
    if (iVar2 != 0) {
      FUN_418d5b94(*(undefined4 *)(iVar2 + 4),param_1 + 0x404);
    }
    iVar2 = FUN_418e7078(param_2);
    if (iVar2 != 0) {
      FUN_41900802(*(undefined4 *)(iVar2 + 4),param_1 + 0x404);
    }
    FUN_418e4c1a(param_1 + 0x1d0);
    FUN_418e70e0(param_1 + 0x400);
    *(undefined4 *)(param_1 + 0x414) = 0;
    FUN_418e4b20(param_1 + 0x10);
    iVar2 = FUN_418e7098(param_2);
    if ((iVar2 != 0) && (iVar2 = FUN_418d7216(param_1 + 0xbc,param_2), iVar2 != 0)) {
      thunk_FUN_418d87b8(iVar2,param_2);
    }
  }
  iVar2 = FUN_41908924(param_1 + 0x3f0);
  if (iVar2 == 0) {
    pQVar1 = (QWidget *)QLayout::parentWidget(param_1);
    FUN_418d754a(aQStack_28,param_1 + 0xbc);
    QWidget::update(pQVar1,aQStack_28);
    QRegion::~QRegion(aQStack_28);
    FUN_418e779e(aQStack_28,param_1 + 0x39c);
    while (iVar2 = FUN_418e70c8(aQStack_28), iVar2 != 0) {
      pQVar1 = *(QWidget **)(local_20[0] + 8);
      for (; local_24 != 0; local_24 = local_24 + -1) {
        QWidget::show(pQVar1);
      }
      FUN_418e724a(local_20);
    }
    FUN_418dc360(aQStack_28);
  }
  FUN_418e5428(param_1);
  return;
}
