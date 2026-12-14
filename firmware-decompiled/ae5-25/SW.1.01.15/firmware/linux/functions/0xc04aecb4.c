// 功能：ustat 系统调用辅助：user_get_super(dev) 查找设备对应的超级块，未找到返回 -EINVAL；找到则用 sb->s_root(0x40) 调 statfs_by_dentry 填充结果，再 drop_super 释放超级块引用，返回错误码。
// 名称：vfs_ustat
// 地址：0xc04aecb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_ustat(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = user_get_super();
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = statfs_by_dentry(*(undefined4 *)(iVar1 + 0x40),param_2);
    drop_super(iVar1);
  }
  return uVar2;
}
