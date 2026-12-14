// 功能：挂载 ramfs：分配 ramfs_fs_info，保存并解析 mount options（mode），创建根目录 inode 和 dentry。
// 名称：ramfs_fill_super
// 地址：0xc04d58b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ramfs_fill_super(int param_1,char *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [24];

  save_mount_options();
  puVar2 = (ushort *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(ushort **)(param_1 + 600) = puVar2;
  if (puVar2 != (ushort *)0x0) {
    *puVar2 = 0x1ed;
    pcStack_38 = param_2;
    while( true ) {
      pcVar3 = strsep(&pcStack_38,",");
      if (pcVar3 == (char *)0x0) break;
      if ((*pcVar3 != '\0') && (iVar4 = match_token(pcVar3,&DAT_c06d78c0,auStack_30), iVar4 == 0)) {
        iVar4 = match_octal(auStack_30,auStack_34);
        if (iVar4 != 0) {
          return 0xffffffea;
        }
        *puVar2 = auStack_34._0_2_ & 0xfff;
      }
    }
    uVar1 = *puVar2;
    *(undefined4 *)(param_1 + 0x3c) = 0x858458f6;
    *(undefined **)(param_1 + 0x24) = &DAT_c06d78d0;
    *(undefined4 *)(param_1 + 0x264) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0xfffff000;
    *(undefined4 *)(param_1 + 0x1c) = 0xfff;
    *(undefined1 *)(param_1 + 0xc) = 0xc;
    *(undefined4 *)(param_1 + 0x10) = 0x1000;
    ramfs_get_inode(param_1,0,uVar1 | 0x4000,0);
    iVar4 = d_make_root();
    *(int *)(param_1 + 0x40) = iVar4;
    if (iVar4 != 0) {
      return 0;
    }
  }
  return 0xfffffff4;
}
