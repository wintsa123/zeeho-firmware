// 功能：创建符号链接入口：校验名称与目标长度（分别小于 256/160 字节），持全局锁调用 yaffs_create_symlink 建立对象，成功后 yaffs_get_inode、d_instantiate 并更新时间戳。
// 名称：yaffs_symlink
// 地址：0xc04f03bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_symlink(ushort *param_1,int param_2,char *param_3)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r10;
  bool bVar6;
  undefined4 uStack_38;
  char *pcStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;

  bVar6 = (int)((uint)*param_1 << 0x15) < 0;
  if (bVar6) {
    unaff_r10 = *(undefined4 *)(param_1 + 4);
  }
  iVar3 = *(int *)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x308);
  if (!bVar6) {
    unaff_r10 = *(undefined4 *)(iVar3 + 0x20);
  }
  uVar5 = *(undefined4 *)(iVar3 + 0x1c);
  if ((int)(DAT_c081a3c0 << 0x1e) < 0) {
    printk(&DAT_c075b398);
  }
  sVar2 = strnlen(*(char **)(param_2 + 0x20),0x100);
  if ((sVar2 == 0x100) || (sVar2 = strnlen(param_3,0xa0), sVar2 == 0xa0)) {
    uVar5 = 0xffffffdc;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x90) + 8);
    yaffs_gross_lock(uVar4);
    uStack_38 = unaff_r10;
    pcStack_34 = param_3;
    iVar3 = yaffs_create_symlink
                      (*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_2 + 0x20),0xa1ff,uVar5)
    ;
    yaffs_gross_unlock(uVar4);
    if (iVar3 == 0) {
      if ((int)(DAT_c081a3c0 << 0x1e) < 0) {
        printk(&DAT_c075b3d0);
        uVar5 = 0xfffffff4;
      }
      else {
        uVar5 = 0xfffffff4;
      }
    }
    else {
      uVar5 = yaffs_get_inode(*(undefined4 *)(param_1 + 0xe),*(undefined4 *)(iVar3 + 0x34),0,iVar3);
      d_instantiate(param_2,uVar5);
      current_kernel_time64(auStack_30);
      uVar1 = DAT_c081a3c0;
      *(undefined4 *)(param_1 + 0x20) = auStack_30[0];
      *(undefined4 *)(param_1 + 0x22) = uStack_28;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x26) = uStack_28;
      uVar5 = 0;
      if ((uVar1 & 2) != 0) {
        printk(&DAT_c075b3b0);
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}
