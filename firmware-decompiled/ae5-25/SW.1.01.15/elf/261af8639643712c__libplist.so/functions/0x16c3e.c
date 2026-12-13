// 功能：功能未能确认；可见对 node_list_remove、node_destroy 的调用。
// 名称：node_destroy
// 地址：0x16c3e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_destroy(void *param_1)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  if ((*(int *)((int)param_1 + 0x20) != 0) && (*(int *)(*(int *)((int)param_1 + 0x20) + 8) != 0)) {
    while( true ) {
      iVar1 = **(int **)((int)param_1 + 0x20);
      if (iVar1 == 0) break;
      node_list_remove(*(int **)((int)param_1 + 0x20),iVar1);
      node_destroy(iVar1);
    }
  }
  node_list_destroy(*(undefined4 *)((int)param_1 + 0x20));
  free(param_1);
  return;
}
