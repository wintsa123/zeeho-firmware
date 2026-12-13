// 功能：功能未能确认；可见对 QWidget::mouseGrabber、isBlockedByModal 的调用。
// 名称：pickMouseReceiver
// 地址：0x4186f060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::pickMouseReceiver(QWidget*, QPoint const&, QPoint*, QEvent::Type,
   QFlags<Qt::MouseButton>, QWidget*, QWidget*) */

QWidget * QApplicationPrivate::pickMouseReceiver
                    (QWidget *param_1,int param_2,int *param_3,int param_4,int param_5,
                    QWidget *param_6,QWidget *param_7)

{
  QWidget *pQVar1;
  int iVar2;
  QWidget *local_30;
  int iStack_2c;
  int *piStack_28;
  int iStack_24;

  local_30 = param_1;
  iStack_2c = param_2;
  piStack_28 = param_3;
  iStack_24 = param_4;
  pQVar1 = (QWidget *)QWidget::mouseGrabber();
  if (param_4 == 5) {
    if (param_5 == 0) goto LAB_4186f080;
LAB_4186f09c:
    if (param_6 != (QWidget *)0x0) goto LAB_4186f080;
    if (pQVar1 == (QWidget *)0x0) {
      return (QWidget *)0x0;
    }
    if (param_7 == (QWidget *)0x0) goto LAB_4186f0b6;
LAB_4186f082:
    if (**(int **)(param_7 + 0x14) != 0) {
      param_7 = (QWidget *)0x0;
    }
  }
  else {
    if (param_4 == 3) goto LAB_4186f09c;
LAB_4186f080:
    if (param_7 != (QWidget *)0x0) goto LAB_4186f082;
  }
  if (pQVar1 == (QWidget *)0x0) {
    if ((param_6 == (QWidget *)0x0) || (iVar2 = isBlockedByModal(param_6), iVar2 != 0)) {
      if (param_7 == (QWidget *)0x0) {
        return param_1;
      }
      pQVar1 = param_7;
    }
    else {
      pQVar1 = param_6;
    }
  }
LAB_4186f0b6:
  if (param_1 != pQVar1) {
    QWidget::mapToGlobal((QPoint *)&piStack_28);
    QWidget::mapFromGlobal((QPoint *)&local_30);
    *param_3 = (int)local_30;
    param_3[1] = iStack_2c;
  }
  return pQVar1;
}
