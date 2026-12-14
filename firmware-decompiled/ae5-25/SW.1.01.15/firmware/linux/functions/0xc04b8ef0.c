// 功能：设置 inode mark 掩码并锁定其 inode：mask 非 0 且 mark 已挂到 inode 时，若尚未置位则给 mark 标志加位 4（FS_MARK_INODE_LOCKED）并 igrab 持有 inode；igrab 失败触发断言
// 名称：fsnotify_set_inode_mark_mask_locked
// 地址：0xc04b8ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_set_inode_mark_mask_locked(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x24) << 0x1d)) {
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 4;
      iVar2 = igrab();
      if (iVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04b8f12);
        (*pcVar1)();
      }
    }
  }
  return;
}
