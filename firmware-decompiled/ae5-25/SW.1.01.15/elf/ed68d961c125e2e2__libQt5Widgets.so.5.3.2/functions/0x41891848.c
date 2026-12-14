// 功能：实现 topLevelAt：处理相关业务逻辑；调用 QApplication::topLevelAt、QGuiApplication::screens、QScreen::geometry、QRect::contains、QScreen::handle，操作全局量 LAB_418918c8、PTR_staticMetaObject_41a304a4，根据条件分支处理，包含循环遍历。
// 名称：topLevelAt
// 地址：0x41891848
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::topLevelAt(QPoint const&) */

undefined4 QApplication::topLevelAt(QPoint *param_1)

{
  int iVar1;
  int *piVar2;
  Data *pDVar3;
  undefined4 uVar4;
  int iVar5;
  Data *local_34;
  QPoint aQStack_30 [20];

  QGuiApplication::screens();
  iVar5 = *(int *)(local_34 + 0xc);
  pDVar3 = local_34 + *(int *)(local_34 + 8) * 4 + 0x10;
  do {
    if (pDVar3 == local_34 + iVar5 * 4 + 0x10) goto LAB_418918c8;
    QScreen::geometry();
    pDVar3 = pDVar3 + 4;
    iVar1 = QRect::contains(aQStack_30,SUB41(param_1,0));
  } while (iVar1 == 0);
  piVar2 = (int *)QScreen::handle();
  (**(code **)(*piVar2 + 0x38))(piVar2,param_1);
  iVar5 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a304a4);
  if (iVar5 == 0) {
LAB_418918c8:
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0x14);
  }
  iVar5 = FUN_4186e0b6(local_34);
  if (iVar5 == 0) {
    QListData::dispose(local_34);
  }
  return uVar4;
}
