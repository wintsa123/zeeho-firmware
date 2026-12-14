// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4187399e、QWidget::childAt、QApplicationPrivate::dispatchEnterLeave、QWindowSystemInterfacePrivate::peekWindowSystemEvent、FUN_4186e0fe，操作全局量 LAB_41894c52、LAB_41894c2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41894bf8
// 地址：0x41894bf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41894bf8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  WindowSystemEvent *pWVar1;
  QWidget *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  WindowSystemEvent *pWVar7;
  QWidget *pQVar8;
  QWidget *pQVar9;
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = param_3;
  uStack_24 = param_4;
  if (*(short *)(param_2 + 8) != 0xb) {
    pQVar9 = *(QWidget **)(param_1 + 0x14);
    FUN_4187399e((QPointF *)&local_28,param_2 + 0xc,param_3,*(short *)(param_2 + 8),param_1,param_2)
    ;
    pQVar9 = (QWidget *)QWidget::childAt(pQVar9,(QPoint *)&local_28);
    if (pQVar9 == (QWidget *)0x0) {
      pQVar9 = *(QWidget **)(param_1 + 0x14);
    }
    QApplicationPrivate::dispatchEnterLeave(pQVar9,(QWidget *)0x0,(QPointF *)(param_2 + 0x1c));
    goto LAB_41894c52;
  }
  pWVar1 = (WindowSystemEvent *)QWindowSystemInterfacePrivate::peekWindowSystemEvent(0x103);
  if (pWVar1 == (WindowSystemEvent *)0x0) {
    pWVar7 = (WindowSystemEvent *)&QGuiApplicationPrivate::lastCursorPosition;
  }
  else {
    pWVar7 = pWVar1 + 0x1c;
  }
  local_28 = *(undefined4 *)pWVar7;
  uStack_24 = *(undefined4 *)(pWVar7 + 4);
  if (pWVar1 == (WindowSystemEvent *)0x0) {
LAB_41894c2a:
    pQVar9 = (QWidget *)0x0;
  }
  else {
    FUN_4186e0fe(pWVar1 + 0xc);
    iVar3 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a304a4);
    if (iVar3 == 0) goto LAB_41894c2a;
    iVar5 = param_1;
    while (iVar4 = QWindow::parent(), iVar4 != 0) {
      iVar5 = QWindow::parent();
    }
    iVar4 = iVar3;
    while (iVar6 = QWindow::parent(), iVar6 != 0) {
      iVar4 = QWindow::parent();
    }
    if (iVar5 != iVar4) goto LAB_41894c2a;
    pQVar9 = *(QWidget **)(iVar3 + 0x14);
    QGuiApplicationPrivate::currentMouseWindow = iVar3;
    QWindowSystemInterfacePrivate::removeWindowSystemEvent(pWVar1);
    if (pQVar9 == (QWidget *)0x0) goto LAB_41894c2a;
    iVar3 = QWidget::mouseGrabber();
    if (iVar3 != 0) {
      return;
    }
  }
  pQVar8 = *(QWidget **)(param_1 + 0x14);
  pQVar2 = (QWidget *)FUN_4186e0fe(&DAT_41a3a5b8);
  if ((pQVar2 != (QWidget *)0x0) && (**(int **)(pQVar2 + 0x14) == 0)) {
    pQVar8 = pQVar2;
  }
  QApplicationPrivate::dispatchEnterLeave(pQVar9,pQVar8,(QPointF *)&local_28);
LAB_41894c52:
  FUN_4186e10c(&DAT_41a3a5b8,pQVar9);
  return;
}
