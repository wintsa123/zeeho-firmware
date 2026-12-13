// 功能：功能未能确认；可见对 __kernfs_new_node、kernfs_get 的调用。
// 名称：kernfs_new_node
// 地址：0xc04cd2cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_new_node(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = param_1;
  }
  iVar1 = __kernfs_new_node(*(undefined4 *)(iVar1 + 0x30));
  if (iVar1 != 0) {
    kernfs_get(param_1);
    *(int *)(iVar1 + 8) = param_1;
  }
  return iVar1;
}
