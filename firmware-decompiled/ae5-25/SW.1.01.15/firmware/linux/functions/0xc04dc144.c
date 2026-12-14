// 功能：NFS 导出：由文件句柄取 dentry，调用 __fat_nfs_get_inode 并用 d_obtain_alias 返回。
// 名称：fat_fh_to_dentry_nostale
// 地址：0xc04dc144
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_fh_to_dentry_nostale(undefined4 param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0x71) {
    if ((int)param_3 < 3) {
      return 0;
    }
  }
  else if ((param_4 != 0x72) || (param_3 < 5)) {
    return 0;
  }
  __fat_nfs_get_inode(param_1,param_2,0,0,*param_2);
  uVar1 = d_obtain_alias();
  return uVar1;
}
