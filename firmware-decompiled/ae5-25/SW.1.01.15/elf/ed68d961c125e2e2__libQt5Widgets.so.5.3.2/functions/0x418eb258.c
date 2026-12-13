// 功能：由 QMenu::qt_metacall（0x418ec5dc）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_418eb258
// 地址：0x418eb258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418eb258(QMenu *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QAction *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  QObject *pQVar8;
  QMenu *this;
  QObject *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  QObject *pQStack_24;
  undefined4 local_20;
  QObject *pQStack_1c;
  int iStack_18;

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar7 = (undefined4 *)*param_4;
      if (((param_3 == 2) || (param_3 == 3)) && (*(int *)param_4[1] == 0)) {
        uVar5 = FUN_4186e8a0();
        *puVar7 = uVar5;
        return;
      }
      *puVar7 = 0xffffffff;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar7 = (undefined4 *)*param_4;
    puVar6 = (undefined4 *)param_4[1];
    if (((code *)*puVar6 == QMenu::aboutToShow) && (puVar6[1] == 0)) {
      *puVar7 = 0;
    }
    if (((code *)*puVar6 == QMenu::aboutToHide) && (puVar6[1] == 0)) {
      *puVar7 = 1;
    }
    if (((code *)*puVar6 == QMenu::triggered) && (puVar6[1] == 0)) {
      *puVar7 = 2;
    }
    if ((code *)*puVar6 != QMenu::hovered) {
      return;
    }
    if (puVar6[1] == 0) {
      *puVar7 = 3;
      return;
    }
    return;
  }
  switch(param_3) {
  // 结束当前分派，不单独调用方法。
  case 0:
    break;
  // 分派至 aboutToHide。
  case 1:
    QMenu::aboutToHide(param_1);
    return;
  // 从参数表取值并调用 triggered。
  case 2:
    QMenu::triggered(param_1,*(QAction **)param_4[1]);
    return;
  // 转入共享处理分支 LAB_41869138。
  case 3:
    pQVar1 = *(QAction **)param_4[1];
    goto LAB_41869138;
  // 分派至 internalSetSloppyAction。
  case 4:
    QMenu::internalSetSloppyAction(param_1);
    return;
  // 分派至 internalDelayedPopup。
  case 5:
    QMenu::internalDelayedPopup(param_1);
    return;
  // 分派至 triggered。
  case 6:
    iVar4 = *(int *)(param_1 + 4);
    this = *(QMenu **)(iVar4 + 4);
    QObject::sender();
    pQStack_24 = (QObject *)QMetaObject::cast((QObject *)&QAction::staticMetaObject);
    if (pQStack_24 != (QObject *)0x0) {
      local_30 = pQStack_24;
      local_28 = QtSharedPointer::ExternalRefCountData::getAndRef(pQStack_24);
      iVar2 = FUN_4186e0fe(iVar4 + 400);
      if ((iVar2 != 0) && (iVar2 = FUN_418ece88(iVar4 + 0x110,&local_30), iVar2 != 0)) {
        piVar3 = (int *)FUN_4186e0fe(iVar4 + 400);
        (**(code **)(*piVar3 + 100))();
      }
      QMenu::triggered(this,(QAction *)local_30);
      if ((*(char *)(iVar4 + 0x115) == '\0') && (iVar2 = FUN_4186e0fe(&local_28), iVar2 != 0)) {
        local_2c = &QListData::shared_null;
        pQVar8 = *(QObject **)(*(int *)(this + 4) + 8);
        while ((pQVar8 != (QObject *)0x0 &&
               ((iVar2 = FUN_418ec818(pQVar8), iVar2 != 0 ||
                (iVar2 = FUN_418ec838(pQVar8), iVar2 != 0))))) {
          local_20 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar8);
          pQStack_1c = pQVar8;
          FUN_418ecc88(&local_2c,&local_20);
          FUN_4186e0e4(&local_20);
          pQVar8 = *(QObject **)(*(int *)(pQVar8 + 4) + 8);
        }
        FUN_418e8964(iVar4,&local_2c,local_30,0,0);
        FUN_418ec8a8(&local_2c);
      }
      FUN_4186e0e4(&local_28);
    }
    return;
  // 分派至 hovered。
  case 7:
    iStack_18 = *(int *)(param_1 + 4);
    param_1 = *(QMenu **)(iStack_18 + 4);
    QObject::sender();
    pQVar1 = (QAction *)QMetaObject::cast((QObject *)&QAction::staticMetaObject);
    if (pQVar1 == (QAction *)0x0) {
      return;
    }
LAB_41869138:
    QMenu::hovered(param_1,pQVar1);
    return;
  // 将私有对象偏移 0x188 的值复制到 0x184。
  case 8:
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x184) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x188);
    return;
  // 读取私有对象中的菜单指针。
  case 9:
    param_1 = *(QMenu **)(*(int *)(param_1 + 4) + 4);
    break;
  default:
    return;
  }
  QMenu::aboutToShow(param_1);
  return;
}
