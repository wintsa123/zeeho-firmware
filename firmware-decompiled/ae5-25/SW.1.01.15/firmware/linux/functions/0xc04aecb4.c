// 功能：功能未能确认；可见对 user_get_super、statfs_by_dentry 的调用。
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
