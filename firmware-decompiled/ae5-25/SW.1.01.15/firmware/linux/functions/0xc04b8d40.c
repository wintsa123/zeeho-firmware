// 功能：功能未能确认；可见对 fsnotify_destroy_event 的调用。
// 名称：fsnotify_flush_notify
// 地址：0xc04b8d40
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_flush_notify(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 8);
  while (param_1 + 8 != iVar2) {
    piVar1 = *(int **)(param_1 + 8);
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    fsnotify_destroy_event(param_1);
    iVar2 = *(int *)(param_1 + 8);
  }
  return;
}
