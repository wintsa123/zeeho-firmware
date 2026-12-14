// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWindow::handle、QWidget::windowState、FUN_41892b74，操作全局量 LAB_41894770，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41894718
// 地址：0x41894718
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41894718(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 4) + 0x40);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 == 0) {
    return;
  }
  piVar1 = (int *)QWindow::handle();
  if (piVar1 == (int *)0x0) {
    iStack_24 = -1;
    local_28 = -1;
    iStack_2c = 0;
    local_30 = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x14))(&local_30,piVar1);
    if ((local_30 <= local_28) && (iStack_2c <= iStack_24)) goto LAB_41894770;
  }
  QWidget::windowState(*(QWidget **)(param_1 + 0x14));
  iVar2 = FUN_41892b74();
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    local_30 = *(int *)(iVar2 + 0x10);
    iStack_2c = *(int *)(iVar2 + 0x14);
    local_28 = *(int *)(iVar2 + 0x18);
    iStack_24 = *(int *)(iVar2 + 0x1c);
  }
  if (local_28 < local_30) {
    return;
  }
  if (iStack_24 < iStack_2c) {
    return;
  }
LAB_41894770:
  *(int *)(iVar3 + 0x3c) = local_30;
  *(int *)(iVar3 + 0x40) = iStack_2c;
  *(int *)(iVar3 + 0x44) = local_28;
  *(int *)(iVar3 + 0x48) = iStack_24;
  return;
}
