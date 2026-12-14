// 功能：硬链接入口：持全局锁调用 yaffs_link_obj 增加对象链接数（目录类型直接返回 -1），成功后 set_nlink 同步 inode、d_instantiate 绑定新 dentry 并手动递增 i_count，更新时间戳。
// 名称：yaffs_link
// 地址：0xc04eeb50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_link(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;

  puVar6 = *(ushort **)(param_1 + 0x28);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a970);
  }
  iVar8 = *(int *)(puVar6 + 0x90);
  uVar5 = *(undefined4 *)(iVar8 + 8);
  yaffs_gross_lock(uVar5);
  if (((*puVar6 & 0xf000) == 0x4000) ||
     (iVar2 = yaffs_link_obj(*(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_3 + 0x20),iVar8)
     , iVar2 == 0)) {
    yaffs_gross_unlock(uVar5);
    return 0xffffffff;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = yaffs_get_obj_link_count(iVar8);
  set_nlink(uVar7,uVar3);
  d_instantiate(param_3,*(undefined4 *)(param_1 + 0x28));
  piVar4 = (int *)(*(int *)(param_1 + 0x28) + 0xb0);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a988,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28),
           *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xb0));
  }
  yaffs_gross_unlock(uVar5);
  current_kernel_time64(auStack_30);
  *(undefined4 *)(param_2 + 0x40) = auStack_30[0];
  *(undefined4 *)(param_2 + 0x44) = uStack_28;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x4c) = uStack_28;
  return 0;
}
