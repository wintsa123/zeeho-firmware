// 功能：QAbstractButton：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418bf850
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::keyPressEvent(QKeyEvent*) */

void __thiscall QAbstractButton::keyPressEvent(QAbstractButton *this,QKeyEvent *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(this + 4);
  if (iVar1 == 0x1000013) {
    uVar3 = 0;
LAB_418bf8b4:
    if (((-1 < (int)((uint)*(byte *)(iVar2 + 0x110) << 0x1c)) && (*(int *)(iVar2 + 0x114) == 0)) &&
       ((*(int *)(iVar2 + 8) == 0 ||
        (iVar1 = QMetaObject::cast((QObject *)&QAbstractItemView::staticMetaObject), iVar1 == 0))))
    {
      iVar1 = QWidget::layoutDirection();
      if (*(int *)(param_1 + 0x18) == 0x1000012) {
        if (iVar1 != 1) {
          uVar3 = 0;
        }
      }
      else if ((*(int *)(param_1 + 0x18) == 0x1000014) && (iVar1 == 1)) {
        uVar3 = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x418bf924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)this + 0xc4))(this,uVar3);
      return;
    }
    FUN_418bf5c8(iVar2,*(undefined4 *)(param_1 + 0x18));
    iVar1 = QWidget::hasFocus((QWidget *)this);
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    if (iVar1 < 0x1000014) {
      if (iVar1 == 0x1000000) {
        if ((int)((uint)*(byte *)(iVar2 + 0x110) << 0x1b) < 0) {
          setDown(this,false);
          QWidget::repaint((QWidget *)this);
          QCoreApplication::flush();
          FUN_418bf474(iVar2);
          return;
        }
        goto LAB_418bf878;
      }
      if (iVar1 == 0x1000012) goto LAB_418bf8d4;
      bVar4 = iVar1 == 0x20;
    }
    else {
      if (iVar1 < 0x1000016) {
LAB_418bf8d4:
        uVar3 = 1;
        goto LAB_418bf8b4;
      }
      bVar4 = iVar1 == 0x1010000;
    }
    if (bVar4) {
      if ((int)((uint)(byte)param_1[0x2a] << 0x1f) < 0) {
        return;
      }
      setDown(this,true);
      QWidget::repaint((QWidget *)this);
      QCoreApplication::flush();
      FUN_418bf362(iVar2);
      return;
    }
  }
LAB_418bf878:
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return;
}
