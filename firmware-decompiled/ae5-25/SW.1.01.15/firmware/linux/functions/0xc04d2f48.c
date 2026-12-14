// 功能：处理 NFS 文件句柄的 dentry 请求：校验句柄长度/代际后调用 squashfs_export_iget 取 inode 并返回 dentry。
// 名称：squashfs_fh_to_dentry
// 地址：0xc04d2f48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 squashfs_fh_to_dentry(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 - 1U < 2 && 1 < param_3) {
    uVar1 = squashfs_export_iget(param_1,*param_2);
    return uVar1;
  }
  return 0;
}
