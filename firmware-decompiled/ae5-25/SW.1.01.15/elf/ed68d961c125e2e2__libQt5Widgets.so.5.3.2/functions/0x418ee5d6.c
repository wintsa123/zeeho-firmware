// 功能：QMenuBar：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418ee5d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::mouseReleaseEvent(QMouseEvent*) */

void QMenuBar::mouseReleaseEvent(QMouseEvent *param_1)

{
  QAction *this;
  QAction *pQVar1;
  int iVar2;
  int in_r1;
  int iVar3;
  QMouseEvent *local_18;
  int iStack_14;

  if (*(int *)(in_r1 + 0x2c) == 1) {
    iVar3 = *(int *)(param_1 + 4);
    if ((int)((uint)*(byte *)(iVar3 + 0x114) << 0x1f) < 0) {
      *(byte *)(iVar3 + 0x114) = *(byte *)(iVar3 + 0x114) & 0xfe;
      local_18 = param_1;
      iStack_14 = in_r1;
      FUN_4187399e(&local_18,in_r1 + 0x14);
      this = (QAction *)FUN_418ee1da(iVar3,local_18,iStack_14);
      if ((((((int)((uint)*(byte *)(iVar3 + 0x114) << 0x1e) < 0) &&
            (pQVar1 = (QAction *)FUN_4186e0fe(iVar3 + 0x10c), this == pQVar1)) ||
           (this == (QAction *)0x0)) || (iVar2 = QAction::menu(this), iVar2 == 0)) &&
         (FUN_418ee438(iVar3,this,0), this != (QAction *)0x0)) {
        FUN_418ed1a2(iVar3,this,0);
      }
      *(byte *)(iVar3 + 0x114) = *(byte *)(iVar3 + 0x114) & 0xfd;
    }
  }
  return;
}
