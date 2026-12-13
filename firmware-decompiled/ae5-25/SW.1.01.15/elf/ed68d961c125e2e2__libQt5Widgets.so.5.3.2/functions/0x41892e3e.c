// 功能：QWidgetPrivate：隐藏 sys。
// 名称：hide_sys
// 地址：0x41892e3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::hide_sys() */

void __thiscall QWidgetPrivate::hide_sys(QWidgetPrivate *this)

{
  QWindow *pQVar1;
  int iVar2;
  QRect *pQVar3;
  QWidget *this_00;
  QWidget *this_01;
  uint local_28;
  uint uStack_24;
  int local_20;
  int iStack_1c;

  this_00 = *(QWidget **)(this + 4);
  pQVar3 = (QRect *)&local_28;
  pQVar1 = (QWindow *)QWidget::windowHandle(this_00);
  iVar2 = FUN_418739be(this_00,0x67);
  if ((((iVar2 != 0) &&
       (QWidget::setAttribute(this_00,0xb,0), *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f < 0))
      && (iVar2 = QWidget::windowModality(this_00), iVar2 != 0)) && (pQVar1 != (QWindow *)0x0)) {
    QGuiApplicationPrivate::hideModalWindow(pQVar1);
  }
  deactivateWidgetCleanup(this);
  iVar2 = *(int *)(this_00 + 0x14);
  if (*(int *)(iVar2 + 8) << 0x1f < 0) {
    local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    uStack_24 = 0;
LAB_41892ecc:
    local_28 = uStack_24;
  }
  else {
    this_01 = *(QWidget **)(*(int *)(this_00 + 4) + 8);
    if ((this_01 == (QWidget *)0x0) || (iVar2 = QWidget::isVisible(this_01), iVar2 == 0))
    goto LAB_41892eaa;
    iVar2 = *(int *)(this_00 + 0x14);
    if (((byte)this[0xff] & 1) == 0) {
      local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
      iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
      uStack_24 = (byte)this[0xff] & 1;
      goto LAB_41892ecc;
    }
    this = *(QWidgetPrivate **)(this_01 + 4);
    pQVar3 = (QRect *)(iVar2 + 0x10);
  }
  invalidateBuffer(this,pQVar3);
LAB_41892eaa:
  if (pQVar1 != (QWindow *)0x0) {
    QWindow::setVisible(SUB41(pQVar1,0));
  }
  return;
}
