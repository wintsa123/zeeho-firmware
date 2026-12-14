// 功能：填充 configfs 超级块：创建根 inode 与 dentry，初始化根 config_group，设置 super_operations 与 s_root。
// 名称：configfs_fill_super
// 地址：0xc04d1760
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_fill_super(int param_1)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x10) = 0x1000;
  *(undefined1 *)(param_1 + 0xc) = 0xc;
  *(undefined4 *)(param_1 + 0x264) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0x62656570;
  *(undefined **)(param_1 + 0x24) = &DAT_c06d7240;
  iVar1 = configfs_new_inode(0x41ed,&DAT_c0819e98,param_1);
  if (iVar1 != 0) {
    *(undefined **)(iVar1 + 0x18) = &DAT_c06d7100;
    *(undefined **)(iVar1 + 0xbc) = &DAT_c06d7080;
    inc_nlink();
    iVar1 = d_make_root(iVar1);
    if (iVar1 != 0) {
      config_group_init(&DAT_c0819ed0);
      *(undefined4 **)(iVar1 + 100) = &DAT_c0819e98;
      DAT_c0819f00 = iVar1;
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined **)(param_1 + 0x27c) = &DAT_c06d7180;
      return 0;
    }
  }
  return 0xfffffff4;
}
