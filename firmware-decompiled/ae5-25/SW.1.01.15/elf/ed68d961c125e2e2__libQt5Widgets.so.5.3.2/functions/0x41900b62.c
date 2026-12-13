// 功能：功能未能确认；可见对 QWidget::layoutDirection 的调用。
// 名称：FUN_41900b62
// 地址：0x41900b62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900b62(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x120) == 0) {
    iVar5 = *(int *)(param_1 + 4);
    FUN_418d6c74(*(undefined4 *)(param_1 + 8));
    iVar1 = FUN_418e3884();
    if (*(int *)(iVar1 + 0x414) == 0) {
      puVar2 = operator_new(0x10);
      *(undefined4 **)(param_1 + 0x120) = puVar2;
      uVar3 = *param_2;
      uVar4 = param_2[1];
      *(undefined2 *)(puVar2 + 2) = 0;
      puVar2[3] = 0;
      *puVar2 = uVar3;
      puVar2[1] = uVar4;
      iVar1 = QWidget::layoutDirection();
      if (iVar1 == 1) {
        iVar1 = *(int *)(iVar5 + 0x14);
        **(int **)(param_1 + 0x120) =
             ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) - **(int **)(param_1 + 0x120);
      }
    }
  }
  return;
}
