// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_0001340a
// 地址：0x1340a
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001340a(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x30) == '\0') {
    iVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
    iVar2 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x20);
  }
  else {
    iVar2 = 0;
    *(undefined1 *)(param_1 + 0x30) = 0;
    iVar1 = 0;
  }
  FUN_0001387c(param_1,iVar1,iVar2,*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
  return;
}
