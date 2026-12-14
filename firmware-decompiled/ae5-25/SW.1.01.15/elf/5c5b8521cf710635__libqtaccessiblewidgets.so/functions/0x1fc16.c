// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::widget、QWidget::isVisible、QWidget::mapToGlobal、QRect::contains、FUN_0001fa10，操作全局量 LAB_0001fcda，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fc16
// 地址：0x1fc16
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  QWidget *this;
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  QObject *pQVar5;
  int local_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  this = (QWidget *)QAccessibleWidget::widget();
  iVar1 = QWidget::isVisible(this);
  if (iVar1 != 0) {
    iVar4 = 0;
    local_30 = 0;
    iStack_2c = 0;
    QWidget::mapToGlobal((QPoint *)&local_40);
    iVar1 = *(int *)(this + 0x14);
    local_30 = local_40;
    iStack_2c = iStack_3c;
    local_28 = local_40 + (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
    local_24 = iStack_3c + (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
    bVar3 = SUB41((QPoint *)&local_38,0);
    local_38 = param_2;
    uStack_34 = param_3;
    iVar1 = QRect::contains((QPoint *)&local_30,bVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_0001fa10(param_1);
      FUN_0001fa38(&local_44,uVar2,1);
      FUN_0001fa10(param_1);
      local_30 = param_2;
      iStack_2c = param_3;
      QWidget::mapFromGlobal((QPoint *)&local_38);
      do {
        if (*(int *)(local_44 + 0xc) - *(int *)(local_44 + 8) <= iVar4) {
          uVar2 = 0;
LAB_0001fcda:
          FUN_0001e540(&local_44);
          return uVar2;
        }
        pQVar5 = *(QObject **)(local_44 + (*(int *)(local_44 + 8) + iVar4) * 4 + 0x10);
        iVar1 = *(int *)(pQVar5 + 0x14);
        if (((-1 < *(int *)(iVar1 + 8) << 0x1f) && ((*(uint *)(iVar1 + 4) & 0x10000) == 0)) &&
           (iVar1 = QRect::contains((QPoint *)(iVar1 + 0x10),bVar3), iVar1 != 0)) {
          uVar2 = QAccessible::queryAccessibleInterface(pQVar5);
          goto LAB_0001fcda;
        }
        iVar4 = iVar4 + 1;
      } while( true );
    }
  }
  return 0;
}
