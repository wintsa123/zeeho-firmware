// 功能：功能未能确认；可见调用方 QDockWidget::event。
// 名称：FUN_418d612e
// 地址：0x418d612e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d612e(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_1c [4];
  int local_18;
  int iStack_14;

  iVar3 = *(int *)(param_1 + 0x100);
  if (((iVar3 != 0) && (*(char *)(iVar3 + 8) != '\0')) && (*(char *)(iVar3 + 0x11) != '\0')) {
    if ((*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 8) << 0x1f < 0) &&
       (*(char *)(iVar3 + 0x12) == '\0')) {
      FUN_418d6c74(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8));
      uVar1 = FUN_418e3884();
      piVar2 = *(int **)(param_1 + 0x100);
      local_18 = *piVar2 + *(int *)(param_2 + 0xc);
      iStack_14 = *(int *)(param_2 + 0x10) + piVar2[1];
      FUN_418e6a8e(auStack_1c,uVar1,piVar2[3],&local_18);
      FUN_4189290c(auStack_1c);
    }
  }
  return;
}
