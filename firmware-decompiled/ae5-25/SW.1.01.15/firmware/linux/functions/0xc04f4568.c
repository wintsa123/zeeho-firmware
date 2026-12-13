// 功能：功能未能确认；可见对 yaffs_free_raw_tnode、printk 的调用。
// 名称：yaffs_soft_del_file
// 地址：0xc04f4568
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_soft_del_file(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  bVar1 = *param_1;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  if ((*(int *)(param_1 + 100) == 1) && (uVar3 = bVar1 & 2, (bVar1 & 2) == 0)) {
    if (*(int *)(param_1 + 0x2c) < 1) {
      iVar4 = *(int *)(param_1 + 8);
      yaffs_free_raw_tnode(iVar4,*(undefined4 *)(param_1 + 0x84));
      *(uint *)(iVar4 + 0x138) = uVar3;
      iVar2 = DAT_c081a3c0;
      *(int *)(iVar4 + 0x164) = *(int *)(iVar4 + 0x164) + -1;
      *(uint *)(param_1 + 0x84) = uVar3;
      if (iVar2 << 0x17 < 0) {
        printk(&DAT_c075c21c,*(undefined4 *)(param_1 + 0x30));
      }
      yaffs_generic_obj_del(param_1);
      return;
    }
    yaffs_soft_del_worker
              (param_1,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x80),uVar3);
    *param_1 = *param_1 | 2;
  }
  return;
}
