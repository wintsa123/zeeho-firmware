// 功能：QMenuBar：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418ee53a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::mousePressEvent(QMouseEvent*) */

void __thiscall QMenuBar::mousePressEvent(QMenuBar *this,QMouseEvent *param_1)

{
  QAction *this_00;
  int iVar1;
  QAction *pQVar2;
  QWidget *this_01;
  undefined4 uVar3;
  int iVar4;
  QMenuBar *local_18;
  QMouseEvent *pQStack_14;

  if (*(int *)(param_1 + 0x2c) != 1) {
    return;
  }
  iVar4 = *(int *)(this + 4);
  *(byte *)(iVar4 + 0x114) = *(byte *)(iVar4 + 0x114) | 1;
  local_18 = this;
  pQStack_14 = param_1;
  FUN_4187399e(&local_18,param_1 + 0x14);
  this_00 = (QAction *)FUN_418ee1da(iVar4,local_18,pQStack_14);
  if (((this_00 == (QAction *)0x0) || (iVar1 = FUN_418ed176(iVar4,this_00), iVar1 == 0)) ||
     (iVar1 = QAction::isEnabled(this_00), iVar1 == 0)) {
    uVar3 = 0;
    this_00 = (QAction *)0x0;
  }
  else {
    pQVar2 = (QAction *)FUN_4186e0fe(iVar4 + 0x10c);
    if ((this_00 == pQVar2) && ((int)((uint)*(byte *)(iVar4 + 0x11c) << 0x1f) < 0)) {
      this_01 = (QWidget *)FUN_4186e0fe(iVar4 + 0x120);
      if (this_01 == (QWidget *)0x0) {
        return;
      }
      FUN_4186e10c(iVar4 + 0x120,0);
      QWidget::hide(this_01);
      *(byte *)(iVar4 + 0x114) = *(byte *)(iVar4 + 0x114) | 2;
      return;
    }
    uVar3 = 1;
  }
  FUN_418ee438(iVar4,this_00,uVar3,0);
  return;
}
