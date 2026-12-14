// 功能：解除 scsi_kmap_atomic_sg 建立的高端内存原子映射。
// 名称：scsi_kunmap_atomic_sg
// 地址：0xc059954c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_kunmap_atomic_sg(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  iVar1 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x468) < 0) {
    uStack_8 = in_r3;
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    return;
  }
  return;
}
