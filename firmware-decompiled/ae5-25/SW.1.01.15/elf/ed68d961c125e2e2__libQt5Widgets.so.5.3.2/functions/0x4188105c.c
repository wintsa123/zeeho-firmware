// 功能：QWidgetPrivate：更新 Geometry_helper。
// 名称：updateGeometry_helper
// 地址：0x4188105c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::updateGeometry_helper(bool) */

void __thiscall QWidgetPrivate::updateGeometry_helper(QWidgetPrivate *this,bool param_1)

{
  QEvent *pQVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QWidget *this_00;

  iVar2 = *(int *)(this + 0x5c);
  iVar4 = *(int *)(this + 4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0xffffff85;
    *(undefined2 *)(iVar2 + 0x3e) = 0;
  }
  if ((((param_1) || (iVar2 = *(int *)(this + 0x40), iVar2 == 0)) ||
      (*(int *)(iVar2 + 0x28) != *(int *)(iVar2 + 0x30))) ||
     (*(int *)(iVar2 + 0x2c) != *(int *)(iVar2 + 0x34))) {
    iVar2 = FUN_4188ab80(iVar4);
    if ((iVar2 == 0) || ((char)this[0xd7] < '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = (((byte)this[0xfe] ^ 4) & 7) >> 2;
    }
    if (((-1 < *(int *)(*(int *)(iVar4 + 0x14) + 8) << 0x1f) && (uVar3 == 0)) &&
       (this_00 = *(QWidget **)(*(int *)(iVar4 + 4) + 8), this_00 != (QWidget *)0x0)) {
      if (*(int **)(*(int *)(this_00 + 4) + 0x50) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x418810ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(*(int *)(this_00 + 4) + 0x50) + 0x30))();
        return;
      }
      iVar2 = QWidget::isVisible(this_00);
      if (iVar2 != 0) {
        pQVar1 = operator_new(0xc);
        QEvent::QEvent(pQVar1,0x4c);
        QCoreApplication::postEvent((QObject *)this_00,pQVar1,0);
        return;
      }
    }
  }
  return;
}
