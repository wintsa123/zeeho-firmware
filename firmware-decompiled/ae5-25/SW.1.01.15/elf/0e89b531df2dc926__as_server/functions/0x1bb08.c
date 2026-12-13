// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001bb08
// 地址：0x1bb08
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bb08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 4) != 4) {
    return 0;
  }
  if (*(void **)(param_1 + 0x11c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x11c));
  }
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  iVar1 = strcmp(*(char **)(param_1 + 0x84),"S+BtPcmPhone");
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x88) = 1;
    return 1;
  }
  return 1;
}
