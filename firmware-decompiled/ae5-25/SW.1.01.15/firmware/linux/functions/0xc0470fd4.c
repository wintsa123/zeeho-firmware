// 功能：由 file handle 还原 shmem dentry：用 ilookup5 查 inode 后返回 d_find_alias 结果。
// 名称：shmem_fh_to_dentry
// 地址：0xc0470fd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_fh_to_dentry(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_3 < 3) ||
     (iVar1 = ilookup5(param_1,param_2[1] + *param_2,0xc04704f9,param_2), iVar1 == 0)) {
    return 0;
  }
  uVar2 = d_find_alias();
  iput(iVar1);
  return uVar2;
}
