// 功能：statfs 实现：持全局锁按块大小、总块数与空闲 chunk 数计算文件系统总块/空闲块，填充 f_type=0x5941ff53、f_bsize、f_bfree、f_files 等字段。
// 名称：yaffs_statfs
// 地址：0xc04ef478
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_statfs(int param_1,undefined4 *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_30;

  iVar12 = *(int *)(param_1 + 0x5c);
  iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 0x120) + 8);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075ad78);
  }
  yaffs_gross_lock(iVar11);
  *param_2 = 0x5941ff53;
  uVar5 = *(undefined4 *)(iVar12 + 0x10);
  param_2[0xe] = 0xff;
  param_2[1] = uVar5;
  uVar2 = *(uint *)(iVar11 + 0xc0);
  if ((uVar2 - 1 & uVar2) == 0) {
    uVar8 = *(uint *)(iVar12 + 0x10);
    iVar6 = *(int *)(iVar11 + 0x18);
    uVar5 = 0;
    if (uVar8 <= uVar2) {
      iVar9 = *(int *)(iVar11 + 0x14);
      iVar4 = __udivsi3(uVar2,uVar8);
      iVar10 = *(int *)(iVar11 + 0xc);
      param_2[3] = 0;
      param_2[2] = iVar10 * iVar4 * ((iVar6 + 1) - iVar9);
      iVar6 = yaffs_get_n_free_chunks(iVar11);
      iVar12 = __udivsi3(*(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar12 + 0x10));
      iVar6 = iVar6 * iVar12;
      param_2[4] = iVar6;
      param_2[5] = 0;
      goto LAB_c04ef530;
    }
    iVar4 = *(int *)(iVar11 + 0x14);
    iVar9 = *(int *)(iVar11 + 0xc);
    uVar7 = __udivsi3(uVar8,uVar2);
    uVar7 = __udivsi3((iVar6 - iVar4) * iVar9 + iVar9,uVar7);
    param_2[3] = 0;
    param_2[2] = uVar7;
    uVar7 = yaffs_get_n_free_chunks(iVar11);
    uVar3 = __udivsi3(*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar11 + 0xc0));
    iVar6 = __udivsi3(uVar7,uVar3);
  }
  else {
    lVar1 = (ulonglong)(uint)((*(int *)(iVar11 + 0x18) + 1) - *(int *)(iVar11 + 0x14)) *
            (ulonglong)(*(int *)(iVar11 + 0xc) * uVar2);
    iVar6 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_30 = (undefined4)lVar1;
    if (iVar6 == 0) {
      uVar5 = __udivsi3(uStack_30,*(undefined4 *)(iVar12 + 0x10));
      uVar7 = 0;
    }
    else {
      __do_div64(uStack_30,iVar6);
      uVar5 = extraout_r2;
      uVar7 = extraout_r3;
    }
    param_2[2] = uVar5;
    param_2[3] = uVar7;
    uVar2 = yaffs_get_n_free_chunks(iVar11);
    lVar1 = (ulonglong)*(uint *)(iVar11 + 0xc0) * (ulonglong)uVar2;
    uVar5 = (undefined4)lVar1;
    iVar6 = *(uint *)(iVar11 + 0xc0) * ((int)uVar2 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar6 == 0) {
      iVar6 = __udivsi3(uVar5,*(undefined4 *)(iVar12 + 0x10));
      uVar5 = 0;
    }
    else {
      __do_div64(uVar5,iVar6);
      iVar6 = extraout_r2_00;
      uVar5 = extraout_r3_00;
    }
  }
  param_2[4] = iVar6;
  param_2[5] = uVar5;
LAB_c04ef530:
  param_2[6] = iVar6;
  param_2[7] = uVar5;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  yaffs_gross_unlock(iVar11);
  return 0;
}
