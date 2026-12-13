// 功能：功能未能确认；可见对 node_list_insert 的调用。
// 名称：node_insert
// 地址：0x16d28
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int node_insert(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if ((param_1 == 0) || (param_3 == 0)) {
    iVar1 = -1;
  }
  else {
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 1;
    iVar1 = *(int *)(param_1 + 0x18);
    *(int *)(param_3 + 0x1c) = param_1;
    *(int *)(param_3 + 0x18) = iVar1 + 1;
    if (*(int *)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar1 = node_list_insert(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
  }
  return iVar1;
}
