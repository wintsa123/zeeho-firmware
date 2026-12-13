// 功能：功能未能确认；可见对 node_first_child、node_next_sibling 的调用。
// 名称：node_child_position
// 地址：0x16e10
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int node_child_position(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((((param_1 != 0) && (*(int **)(param_1 + 0x20) != (int *)0x0)) &&
      (**(int **)(param_1 + 0x20) != 0)) && (param_2 != 0)) {
    iVar1 = node_first_child();
    iVar2 = 0;
    while (iVar1 != 0) {
      if (iVar1 == param_2) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = node_next_sibling();
    }
  }
  return -1;
}
