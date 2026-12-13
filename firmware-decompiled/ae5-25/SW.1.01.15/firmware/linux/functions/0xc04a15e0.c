// 功能：功能未能确认；可见对 down_read_trylock、warn_slowpath_fmt 的调用。
// 名称：shrink_dcache_for_umount
// 地址：0xc04a15e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void shrink_dcache_for_umount(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = down_read_trylock(param_1 + 0x44);
  if (iVar1 != 0) {
    warn_slowpath_fmt("fs/dcache.c",0x5d4,"s_umount should\'ve been locked");
  }
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  do_one_tree(uVar2);
  iVar1 = *(int *)(param_1 + 0x60);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x60) + -8;
    if (iVar1 != 0) {
      lockref_get(*(int *)(param_1 + 0x60) + 0x4c);
    }
    do_one_tree(iVar1);
    iVar1 = *(int *)(param_1 + 0x60);
  }
  return;
}
