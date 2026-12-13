// 功能：QWidgetPrivate：设置 Constraints_sys。
// 名称：setConstraints_sys
// 地址：0x4189319a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setConstraints_sys() */

void __thiscall QWidgetPrivate::setConstraints_sys(QWidgetPrivate *this)

{
  short sVar1;
  int iVar2;
  QWindow *pQVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QWidget *this_00;

  if (*(int *)(this + 0x40) != 0) {
    this_00 = *(QWidget **)(this + 4);
    iVar2 = QWidget::windowHandle(this_00);
    if (iVar2 != 0) {
      pQVar3 = (QWindow *)QWidget::windowHandle(this_00);
      iVar2 = qt_window_private(pQVar3);
      iVar5 = *(int *)(this + 0x40);
      uVar4 = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar5 + 0x28);
      *(undefined4 *)(iVar2 + 0x98) = uVar4;
      uVar4 = *(undefined4 *)(iVar5 + 0x34);
      iVar6 = *(int *)(iVar5 + 4);
      *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar5 + 0x30);
      *(undefined4 *)(iVar2 + 0xa0) = uVar4;
      if (iVar6 != 0) {
        sVar1 = *(short *)(iVar6 + 0x2a);
        *(int *)(iVar2 + 0xa4) = (int)*(short *)(iVar6 + 0x28);
        *(int *)(iVar2 + 0xa8) = (int)sVar1;
        sVar1 = *(short *)(iVar6 + 0x26);
        *(int *)(iVar2 + 0xac) = (int)*(short *)(iVar6 + 0x24);
        *(int *)(iVar2 + 0xb0) = (int)sVar1;
      }
      if (*(int *)(iVar2 + 0x4c) != 0) {
        fixPosIncludesFrame(this);
                    /* WARNING: Could not recover jumptable at 0x418931fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(iVar2 + 0x4c) + 0x58))();
        return;
      }
    }
  }
  return;
}
