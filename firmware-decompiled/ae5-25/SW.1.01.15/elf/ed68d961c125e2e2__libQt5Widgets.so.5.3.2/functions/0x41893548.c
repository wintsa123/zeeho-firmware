// 功能：QWidgetPrivate：设置 Parent_sys。
// 名称：setParent_sys
// 地址：0x41893548
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setParent_sys(QWidget*, QFlags<Qt::WindowType>) */

void __thiscall QWidgetPrivate::setParent_sys(QWidgetPrivate *this,QWidget *param_1,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QWidget *this_00;
  QWindow *pQVar5;
  int iVar6;
  QScreen *pQVar7;
  QWidget *this_01;
  uint uVar8;
  uint local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c [2];

  this_01 = *(QWidget **)(this + 4);
  uVar8 = *(uint *)(this + 0x9c);
  local_34 = param_3;
  iVar1 = FUN_418739be(this_01,0x3c);
  if ((param_1 == (QWidget *)0x0) || (*(char *)(*(int *)(param_1 + 0x14) + 8) != '\x11')) {
    iVar2 = -1;
  }
  else {
    iVar2 = QWidget::window(param_1);
    iVar2 = topData(*(QWidgetPrivate **)(iVar2 + 4));
    iVar2 = *(int *)(iVar2 + 0x5c);
    param_1 = (QWidget *)0x0;
  }
  setWinId((uint)this);
  if (*(QWidget **)(this + 8) != param_1) {
    QObjectPrivate::setParent_helper((QObject *)this);
    iVar3 = QWidget::windowHandle(this_01);
    if (iVar3 != 0) {
      uVar4 = QWidget::windowHandle(this_01);
      QWindow::setFlags(uVar4,local_34);
      if (param_1 != (QWidget *)0x0) {
        iVar3 = QWidget::windowHandle(param_1);
        if (iVar3 == 0) {
          this_00 = (QWidget *)QWidget::nativeParentWidget(param_1);
          if (this_00 == (QWidget *)0x0) goto LAB_4189372e;
        }
        else {
          this_00 = param_1;
        }
        if ((local_34 & 1) == 0) {
          pQVar5 = (QWindow *)QWidget::windowHandle(this_01);
          QWindow::setTransientParent(pQVar5);
          pQVar5 = (QWindow *)QWidget::windowHandle(this_01);
          QWidget::windowHandle(this_00);
        }
        else {
          pQVar5 = (QWindow *)QWidget::windowHandle(this_01);
          QWidget::windowHandle(this_00);
          QWindow::setTransientParent(pQVar5);
          pQVar5 = (QWindow *)QWidget::windowHandle(this_01);
        }
        QWindow::setParent(pQVar5);
        goto LAB_41893602;
      }
LAB_4189372e:
      pQVar5 = (QWindow *)QWidget::windowHandle(this_01);
      QWindow::setTransientParent(pQVar5);
      pQVar5 = (QWindow *)QWidget::windowHandle(this_01);
      QWindow::setParent(pQVar5);
    }
  }
  if (((param_1 == (QWidget *)0x0) && (local_34 = local_34 | 1, iVar2 == -1)) &&
     (*(int *)(this + 8) != 0)) {
    iVar2 = QWidget::window(*(QWidget **)(*(int *)(this_01 + 4) + 8));
    iVar2 = topData(*(QWidgetPrivate **)(iVar2 + 4));
    iVar2 = *(int *)(iVar2 + 0x5c);
  }
LAB_41893602:
  iVar6 = FUN_418739be(this_01,0x10);
  iVar3 = 0;
  if (iVar6 != 0) {
    iVar3 = FUN_418739be(this_01,0x45);
  }
  if (((iVar1 != 0) && (-1 < (int)(local_34 << 0x1f))) &&
     (((uVar8 & 1) != 0 && (iVar6 = FUN_418739be(this_01,100), iVar6 == 0)))) {
    if ((*(int *)(this + 0x40) != 0) &&
       ((int)((uint)*(byte *)(*(int *)(this + 0x40) + 0x45) << 0x1f) < 0)) {
      QWindowContainer::toplevelAboutToBeDestroyed(this_01);
    }
    QWidget::destroy(SUB41(this_01,0),true);
  }
  adjustFlags((QFlags *)&local_34,this_01);
  *(uint *)(this + 0x9c) = local_34;
  QWidget::setAttribute(this_01,0x3c,0);
  QWidget::setAttribute(this_01,0xf,0);
  QWidget::setAttribute(this_01,0x10,0);
  if (((param_1 != (QWidget *)0x0) && (iVar1 != 0)) &&
     ((iVar1 = FUN_418739be(this_01,100), iVar1 != 0 || ((int)(local_34 << 0x1f) < 0)))) {
    QWidget::createWinId(this_01);
  }
  if ((((*(int *)(*(int *)(this_01 + 0x14) + 8) << 0x1f < 0) || (param_1 == (QWidget *)0x0)) ||
      (iVar1 = QWidget::isVisible(param_1), iVar1 != 0)) || (iVar3 != 0)) {
    QWidget::setAttribute(this_01,0x10,1);
  }
  QWidget::setAttribute(this_01,0x45,iVar3);
  if ((param_1 == (QWidget *)0x0) && (iVar2 != -1)) {
    if ((*(int *)(this + 0x40) != 0) && (iVar1 = *(int *)(*(int *)(this + 0x40) + 4), iVar1 != 0)) {
      *(int *)(iVar1 + 0x5c) = iVar2;
    }
    iVar1 = FUN_418739be(this_01,0x3c);
    if (iVar1 != 0) {
      pQVar7 = (QScreen *)QWidget::windowHandle(this_01);
      QGuiApplication::screens();
      local_2c[0] = 0;
      FUN_41894464(auStack_30,iVar2,local_2c);
      QWindow::setScreen(pQVar7);
      FUN_418928f6(auStack_30);
    }
  }
  return;
}
