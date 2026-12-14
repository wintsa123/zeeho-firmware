// 功能：擦除 configfs dirent 关联的 dentry：清空 dentry 私有数据并 __d_drop，按条目类型调用 simple_unlink 减少父目录链接数。
// 名称：configfs_drop_dentry
// 地址：0xc04cf580
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_drop_dentry(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x28) == 0)) || (*(int *)(iVar1 + 0xc) == 0)) {
    return;
  }
  *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
  __d_drop(iVar1);
  simple_unlink(*(undefined4 *)(param_2 + 0x28),iVar1,extraout_r2,param_4);
  return;
}
