// 功能：QGraphicsProxyWidget：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41964cb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::keyPressEvent(QKeyEvent*) */

void __thiscall QGraphicsProxyWidget::keyPressEvent(QGraphicsProxyWidget *this,QKeyEvent *param_1)

{
  int iVar1;
  QWidget *this_00;
  undefined4 uVar2;
  QObject *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  QKeyEvent *pQStack_1c;

  iStack_20 = *(int *)(this + 0xc);
  iVar6 = *(int *)(iStack_20 + 0xb4);
  if (iVar6 != 0) {
    iVar6 = iVar6 + -8;
  }
  if (param_1 != (QKeyEvent *)0x0) {
    iVar5 = iStack_20 + 0xfc;
    pQStack_1c = param_1;
    iVar1 = FUN_4186e0fe(iVar5);
    if ((iVar1 != 0) && (iVar1 = FUN_418739be(iVar1,0xf), iVar1 != 0)) {
      this_00 = (QWidget *)FUN_4186e0fe(iVar5);
      uVar2 = QWidget::focusWidget(this_00);
      FUN_41873a02(&iStack_20,uVar2);
      iVar1 = FUN_4186e0fe(&iStack_20);
      if (iVar1 == 0) {
        FUN_41966292(&iStack_20,iVar5);
      }
      do {
        pQVar3 = (QObject *)FUN_4186e0fe(&iStack_20);
        iVar1 = QCoreApplication::sendEvent(pQVar3,(QEvent *)param_1);
        if ((iVar1 != 0) && ((int)((uint)(byte)param_1[10] << 0x1d) < 0)) break;
        iVar1 = QGraphicsItem::isWindow((QGraphicsItem *)(iVar6 + 8));
        if (iVar1 != 0) {
          iVar1 = FUN_4186e0fe(&iStack_20);
          iVar4 = FUN_4186e0fe(iVar5);
          if (iVar1 == iVar4) break;
        }
        iVar1 = FUN_4186e0fe(&iStack_20);
        FUN_4186e10c(&iStack_20,*(undefined4 *)(*(int *)(iVar1 + 4) + 8));
        iVar1 = FUN_4186e0fe(&iStack_20);
      } while (iVar1 != 0);
      FUN_4186e0e4(&iStack_20);
    }
  }
  return;
}
