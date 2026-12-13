// 功能：QActionGroup：移除 Action。
// 名称：removeAction
// 地址：0x4186e438
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::removeAction(QAction*) */

void QActionGroup::removeAction(QAction *param_1)

{
  int iVar1;
  QObject *pQVar2;
  QObject *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar3;
  QObject *local_14 [2];

  iVar3 = *(int *)(param_1 + 4);
  local_14[0] = in_r1;
  iVar1 = FUN_4186eaac(iVar3 + 0x40,local_14,in_r2,in_r3,param_1);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 0x44;
    pQVar2 = (QObject *)FUN_4186e0fe(iVar3);
    if (local_14[0] == pQVar2) {
      FUN_4186e10c(iVar3,0);
    }
    QObject::disconnect(local_14[0],"2triggered()",(QObject *)param_1,"1_q_actionTriggered()");
    QObject::disconnect(local_14[0],"2changed()",(QObject *)param_1,"1_q_actionChanged()");
    QObject::disconnect(local_14[0],"2hovered()",(QObject *)param_1,"1_q_actionHovered()");
    FUN_4186e10c(*(int *)(local_14[0] + 4) + 0x40,0);
  }
  return;
}
