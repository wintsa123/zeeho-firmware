// 功能：实现 node_destroy：清理、释放相关资源或注销对象；调用 node_list_remove、node_list_destroy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
