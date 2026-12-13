// 功能：QMenu：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418ec0b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::mouseReleaseEvent(QMouseEvent*) */

void QMenu::mouseReleaseEvent(QMouseEvent *param_1)

{
  QMouseEvent *pQVar1;
  QAction *this;
  int iVar2;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar3;
  QAction *pQVar4;
  bool bVar5;
  QMouseEvent *apQStack_20 [2];
  undefined4 local_18;
  undefined4 uStack_14;

  iVar3 = *(int *)(param_1 + 4);
  if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x120) << 0x1e)) &&
     (apQStack_20[0] = param_1, local_18 = in_r2, uStack_14 = in_r3,
     pQVar1 = (QMouseEvent *)FUN_418ebc8a(iVar3), pQVar1 == (QMouseEvent *)0x0)) {
    bVar5 = DAT_41a3a628 == param_1;
    DAT_41a3a628 = pQVar1;
    if (bVar5) {
      FUN_418e8900(iVar3);
      FUN_4187399e(&local_18,in_r1 + 0x14);
      this = (QAction *)FUN_418e7fb4(iVar3,local_18,uStack_14);
      if ((this == (QAction *)0x0) || (pQVar4 = *(QAction **)(iVar3 + 0x128), pQVar4 != this)) {
        FUN_4187399e(apQStack_20,in_r1 + 0x24);
        iVar2 = FUN_418e7cfe(iVar3,apQStack_20);
        if (iVar2 != 0) {
          FUN_418ea7d0(iVar3);
        }
      }
      else {
        iVar2 = QAction::menu(this);
        if (iVar2 == 0) {
          FUN_418ea87e(iVar3,pQVar4,0,1);
        }
      }
    }
  }
  return;
}
