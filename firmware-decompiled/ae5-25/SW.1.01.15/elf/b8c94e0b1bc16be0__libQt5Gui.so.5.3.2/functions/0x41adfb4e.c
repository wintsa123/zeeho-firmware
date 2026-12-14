// 功能：实现 topLevelAt：处理相关业务逻辑；调用 QGuiApplication::topLevelAt、screens、QScreen::geometry、QRect::contains、QScreen::handle，操作全局量 LAB_41adfba6，根据条件分支处理，包含循环遍历。
// 名称：topLevelAt
// 地址：0x41adfb4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::topLevelAt(QPoint const&) */

undefined4 QGuiApplication::topLevelAt(QPoint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_34;
  QPoint aQStack_30 [20];

  screens((QGuiApplication *)&local_34);
  iVar6 = *(int *)(local_34 + 0xc);
  puVar1 = (undefined4 *)(local_34 + 0x10 + *(int *)(local_34 + 8) * 4);
  do {
    puVar5 = puVar1;
    if (puVar5 == (undefined4 *)(local_34 + 0x10 + iVar6 * 4)) {
      uVar4 = 0;
      goto LAB_41adfba6;
    }
    QScreen::geometry();
    iVar2 = QRect::contains(aQStack_30,SUB41(param_1,0));
    puVar1 = puVar5 + 1;
  } while (iVar2 == 0);
  piVar3 = (int *)QScreen::handle((QScreen *)*puVar5);
  uVar4 = (**(code **)(*piVar3 + 0x38))(piVar3,param_1);
LAB_41adfba6:
  FUN_41add18c((QGuiApplication *)&local_34);
  return uVar4;
}
