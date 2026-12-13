// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_tnode），调用 yaffs_alloc_raw_tnode、__memzero。
// 名称：yaffs_get_tnode
// 地址：0xc04f1420
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_get_tnode(int param_1)

{
  int iVar1;

  iVar1 = yaffs_alloc_raw_tnode();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xd4) != 0) {
      __memzero();
    }
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  return iVar1;
}
