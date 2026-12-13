// 功能：功能未能确认；可见对 widthChanged、heightChanged 的调用。
// 名称：resize
// 地址：0x41ae50cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::resize(QSize const&) */

void __thiscall QWindow::resize(QWindow *this,QSize *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar3 = *(int *)(this + 4);
  piVar4 = *(int **)(iVar3 + 0x4c);
  if (piVar4 == (int *)0x0) {
    iVar1 = *(int *)(iVar3 + 0x6c);
    iVar5 = *(int *)(iVar3 + 0x70);
    iVar2 = *(int *)(iVar3 + 0x68);
    *(int *)(iVar3 + 0x6c) = *(int *)(iVar3 + 100) + *(int *)param_1 + -1;
    *(int *)(iVar3 + 0x70) = iVar2 + *(int *)(param_1 + 4) + -1;
    if (*(int *)param_1 != (iVar1 - *(int *)(iVar3 + 100)) + 1) {
      widthChanged(this,*(int *)param_1);
    }
    if (*(int *)(param_1 + 4) != (iVar5 - iVar2) + 1) {
      heightChanged(this,*(int *)(param_1 + 4));
    }
  }
  else {
    pcVar6 = *(code **)(*piVar4 + 0xc);
    FUN_41ae6736(&local_30,this);
    local_28 = local_30;
    local_20 = local_30 + *(int *)param_1 + -1;
    local_24 = local_2c;
    local_1c = local_2c + *(int *)(param_1 + 4) + -1;
    (*pcVar6)(piVar4,&local_28);
  }
  return;
}
