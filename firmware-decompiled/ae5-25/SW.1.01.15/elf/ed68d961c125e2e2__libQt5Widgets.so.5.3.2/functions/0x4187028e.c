// 功能：QApplicationPrivate：通知 helper。
// 名称：notify_helper
// 地址：0x4187028e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::notify_helper(QObject*, QEvent*) */

undefined4 QApplicationPrivate::notify_helper(QObject *param_1,QEvent *param_2)

{
  int iVar1;
  int iVar2;
  QEvent *in_r2;
  undefined4 uVar3;

  iVar1 = QCoreApplicationPrivate::sendThroughApplicationEventFilters(param_1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 4) + 0x10) << 0x1f)) goto LAB_418702ce;
  if ((*(short *)(in_r2 + 8) == 10) || (*(short *)(in_r2 + 8) == 0x3c)) {
    iVar1 = QApplication::activePopupWidget();
    if (iVar1 != 0) {
      iVar1 = QApplication::activePopupWidget();
      iVar2 = QWidget::window((QWidget *)param_2);
      if (iVar1 != iVar2) goto LAB_41870302;
    }
    uVar3 = 1;
LAB_418702ba:
    QWidget::setAttribute(param_2,1,uVar3);
  }
  else {
LAB_41870302:
    if ((*(short *)(in_r2 + 8) == 0xb) || (*(short *)(in_r2 + 8) == 0x3e)) {
      uVar3 = 0;
      goto LAB_418702ba;
    }
  }
  if (*(QLayout **)(*(int *)(param_2 + 4) + 0x50) != (QLayout *)0x0) {
    QLayout::widgetEvent(*(QLayout **)(*(int *)(param_2 + 4) + 0x50),in_r2);
  }
LAB_418702ce:
  iVar1 = QCoreApplicationPrivate::sendThroughObjectEventFilters(param_1,param_2);
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
    in_r2[10] = (QEvent)((byte)in_r2[10] & 0xfd);
    return uVar3;
  }
  return 1;
}
