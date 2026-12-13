// 功能：QApplicationPrivate：发送 MouseEvent。
// 名称：sendMouseEvent
// 地址：0x41871c3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::sendMouseEvent(QWidget*, QMouseEvent*, QWidget*, QWidget*, QWidget**,
   QPointer<QWidget>&, bool) */

undefined4
QApplicationPrivate::sendMouseEvent
          (QWidget *param_1,QMouseEvent *param_2,QWidget *param_3,QWidget *param_4,QWidget **param_5
          ,QPointer *param_6,bool param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QWidget *pQVar4;
  QWidget *pQVar5;
  int iVar6;
  uint in_fpscr;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((param_3 != (QWidget *)0x0) && (iVar1 = isAlien(param_3), iVar1 == 0)) {
    param_3 = (QWidget *)0x0;
  }
  FUN_41873a02(auStack_58,param_1);
  FUN_41873a02(auStack_50,param_4);
  FUN_41873a02(auStack_48,param_3);
  uVar2 = QApplication::activePopupWidget();
  FUN_41873a02(auStack_40,uVar2);
  iVar1 = FUN_418739be(param_4,0x67);
  iVar6 = *(int *)(param_1 + 0x14);
  local_30 = VectorSignedToFloat((*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_38 = 0;
  local_34 = 0;
  local_2c = VectorSignedToFloat((*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  iVar6 = QRectF::contains((QPointF *)&local_38);
  iVar3 = FUN_4186e0fe(&leaveAfterRelease);
  if (iVar3 == 0) {
LAB_41871d82:
    if (*param_5 != (QWidget *)0x0) goto LAB_41871cf6;
LAB_41871d8a:
    pQVar5 = (QWidget *)FUN_4186e0fe(param_6);
    if (((pQVar5 != (QWidget *)0x0) && (iVar6 != 0)) &&
       (((param_3 != (QWidget *)0x0 && (param_3 != pQVar5)) ||
        ((iVar6 = isAlien(pQVar5), iVar6 != 0 && (param_3 == (QWidget *)0x0)))))) {
      iVar6 = FUN_4186e0fe(auStack_40);
      if (iVar6 == 0) {
        pQVar4 = param_1;
      }
      else {
        iVar6 = QWidget::mouseGrabber();
        if (iVar6 != 0) goto LAB_41871d28;
        if (param_3 == (QWidget *)0x0) {
          pQVar4 = param_4;
        }
        else {
          pQVar4 = param_3;
        }
        pQVar5 = (QWidget *)FUN_4186e0fe(param_6);
      }
      dispatchEnterLeave(pQVar4,pQVar5,(QPointF *)(param_2 + 0x24));
    }
  }
  else {
    if (*param_5 == (QWidget *)0x0) {
      if (*(int *)(param_2 + 0x30) == 0) {
        FUN_4186e10c(&leaveAfterRelease);
        goto LAB_41871d82;
      }
      goto LAB_41871d8a;
    }
LAB_41871cf6:
    if (iVar1 == 0) {
      if ((((param_3 != (QWidget *)0x0) || (**(int **)(param_1 + 0x14) == 0)) &&
          (iVar6 = FUN_4186e0fe(&leaveAfterRelease), iVar6 == 0)) &&
         (iVar6 = QWidget::mouseGrabber(), iVar6 == 0)) {
        FUN_4186e10c(&leaveAfterRelease,*param_5);
      }
      if ((*(short *)(param_2 + 8) == 3) && (*(int *)(param_2 + 0x30) == 0)) {
        *param_5 = (QWidget *)0x0;
      }
    }
  }
LAB_41871d28:
  iVar6 = FUN_4186e0fe(&leaveAfterRelease);
  if (param_7) {
    uVar2 = QCoreApplication::sendSpontaneousEvent((QObject *)param_1,(QEvent *)param_2);
  }
  else {
    uVar2 = QCoreApplication::sendEvent((QObject *)param_1,(QEvent *)param_2);
  }
  if (((iVar1 == 0) && (iVar1 = FUN_4186e0fe(&leaveAfterRelease), iVar1 != 0)) &&
     ((*(short *)(param_2 + 8) == 3 && (*(int *)(param_2 + 0x30) == 0)))) {
    iVar1 = QWidget::mouseGrabber();
    iVar3 = FUN_4186e0fe(&leaveAfterRelease);
    if (iVar1 == iVar3) goto LAB_41871d46;
    iVar1 = FUN_4186e0fe(auStack_50);
    if (iVar1 == 0) {
      FUN_4187399e((QPoint *)&local_38,(QPointF *)(param_2 + 0x24));
      param_3 = (QWidget *)QApplication::widgetAt((QPoint *)&local_38);
    }
    else {
      iVar1 = FUN_4186e0fe(auStack_48);
      if (iVar1 == 0) {
        param_3 = param_4;
      }
    }
    pQVar5 = (QWidget *)FUN_4186e0fe(&leaveAfterRelease);
    dispatchEnterLeave(param_3,pQVar5,(QPointF *)(param_2 + 0x24));
    FUN_4186e10c(&leaveAfterRelease,0);
    param_1 = param_3;
  }
  else {
LAB_41871d46:
    if (iVar6 != 0) goto LAB_41871e4a;
    iVar1 = FUN_4186e0fe(auStack_40);
    if (iVar1 == 0) {
      iVar1 = FUN_4186e0fe(auStack_58);
      if (iVar1 == 0) {
        FUN_4187399e((QPoint *)&local_38,param_2 + 0x24);
        param_1 = (QWidget *)QApplication::widgetAt((QPoint *)&local_38);
      }
    }
    else {
      iVar1 = QWidget::mouseGrabber();
      if (iVar1 != 0) goto LAB_41871e4a;
      iVar1 = FUN_4186e0fe(auStack_48);
      param_1 = param_3;
      if (iVar1 == 0) {
        iVar1 = FUN_4186e0fe(auStack_50);
        param_1 = (QWidget *)0x0;
        if (iVar1 != 0) {
          param_1 = param_4;
        }
      }
    }
  }
  FUN_4186e10c(param_6,param_1);
LAB_41871e4a:
  FUN_4186e0e4(auStack_40);
  FUN_4186e0e4(auStack_48);
  FUN_4186e0e4(auStack_50);
  FUN_4186e0e4(auStack_58);
  return uVar2;
}
