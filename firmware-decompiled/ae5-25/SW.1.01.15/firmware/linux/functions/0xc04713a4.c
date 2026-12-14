// 功能：删除 shmem 目录：确认目录为空后 drop_nlink 并调用 shmem_unlink。
// 名称：shmem_rmdir
// 地址：0xc04713a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_rmdir(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = simple_empty(param_2);
  if (iVar1 == 0) {
    return 0xffffffd9;
  }
  drop_nlink(*(undefined4 *)(param_2 + 0x28));
  drop_nlink(param_1);
  uVar2 = shmem_unlink(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}
