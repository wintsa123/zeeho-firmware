// 功能：QWindow：设置 FramePosition。
// 名称：setFramePosition
// 地址：0x41ae5020
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setFramePosition(QPoint const&) */

void __thiscall QWindow::setFramePosition(QWindow *this,QPoint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar3 = *(int *)(this + 4);
  piVar4 = *(int **)(iVar3 + 0x4c);
  *(undefined4 *)(iVar3 + 0x80) = 0;
  if (piVar4 == (int *)0x0) {
    iVar1 = *(int *)param_1;
    iVar2 = *(int *)(iVar3 + 100);
    *(undefined1 *)(iVar3 + 0x84) = 0;
    *(int *)(iVar3 + 100) = iVar1;
    *(int *)(iVar3 + 0x6c) = *(int *)(iVar3 + 0x6c) + (iVar1 - iVar2);
    iVar2 = *(int *)(iVar3 + 0x68);
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(iVar3 + 0x68) = iVar1;
    *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + (iVar1 - iVar2);
  }
  else {
    pcVar5 = *(code **)(*piVar4 + 0xc);
    (**(code **)(*(int *)this + 0x38))(&local_28,this);
    local_20 = *(int *)param_1;
    local_1c = *(int *)(param_1 + 4);
    local_18 = local_20 + local_28 + -1;
    local_14 = local_1c + local_24 + -1;
    (*pcVar5)(piVar4,&local_20);
  }
  return;
}
