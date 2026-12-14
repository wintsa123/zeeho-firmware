// 功能：校验单个 YAFFS 对象的核心流程：检查 chunk id 是否落在设备有效范围及删除位，读取对象头并调用 yaffs_verify_oh 核对，再按对象类型分派 yaffs_verify_file/yaffs_verify_dir，并校验父对象归属。
// 名称：yaffs_verify_obj.part.0
// 地址：0xc04fa840
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_obj_part_0(byte *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_60 [76];

  if ((DAT_c081a3c0 & 0x50000) == 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0x28);
  iVar3 = *(int *)(iVar7 + 0xc);
  if (uVar1 < (uint)(*(int *)(iVar7 + 0xf4) * iVar3) ||
      (*(int *)(iVar7 + 0xf8) * iVar3 + iVar3) - 1U < uVar1) {
    uVar5 = (uint)*param_1;
    if (-1 < (int)(uVar5 << 0x1c)) {
      if (uVar1 != 0) {
        if ((int)(DAT_c081a3c0 << 0xf) < 0) {
          pcVar6 = ",out of range";
          pcVar4 = "";
LAB_c04fa916:
          printk(&DAT_c075d9ec,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x28),
                 pcVar6,pcVar4);
          uVar5 = (uint)*param_1;
        }
        goto LAB_c04fa888;
      }
      goto LAB_c04fa88e;
    }
LAB_c04fa8d4:
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 != 0) {
LAB_c04fa8da:
      if (*(int *)(iVar3 + 100) != 3) {
        if (-1 < (int)(DAT_c081a3c0 << 0xf)) goto LAB_c04fa8e6;
        printk(&DAT_c075da60,*(undefined4 *)(param_1 + 0x30));
      }
    }
LAB_c04fa8a6:
    switch(*(undefined4 *)(param_1 + 100)) {
    case 1:
switchD_c04fa8ae_caseD_1:
      yaffs_verify_file(param_1);
      return;
    case 2:
    case 4:
    case 5:
      break;
    case 3:
      goto switchD_c04fa8ae_caseD_3;
    default:
      if ((int)(DAT_c081a3c0 << 0xf) < 0) {
        printk(&DAT_c075da98,*(undefined4 *)(param_1 + 0x30));
      }
    }
  }
  else {
    uVar8 = __aeabi_uidivmod();
    iVar3 = yaffs_check_chunk_bit(iVar7,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    if (iVar3 == 0) {
      uVar5 = (uint)*param_1;
      if ((int)(uVar5 << 0x1c) < 0) goto LAB_c04fa8d4;
      if ((int)(DAT_c081a3c0 << 0xf) < 0) {
        pcVar6 = "";
        pcVar4 = ",marked as deleted";
        goto LAB_c04fa916;
      }
    }
    else {
      uVar5 = (uint)*param_1;
      if ((int)(uVar5 << 0x1c) < 0) {
        if (-1 < (int)(DAT_c081a3c0 << 0xe)) goto LAB_c04fa8d4;
      }
      else if (-1 < (int)(DAT_c081a3c0 << 0xe)) goto LAB_c04fa888;
      uVar2 = yaffs_get_temp_buffer(iVar7);
      yaffs_rd_chunk_tags_nand(iVar7,*(undefined4 *)(param_1 + 0x28),uVar2,auStack_60);
      yaffs_verify_oh(param_1,uVar2,auStack_60,1);
      yaffs_release_temp_buffer(iVar7,uVar2);
      uVar5 = (uint)*param_1;
    }
LAB_c04fa888:
    if ((uVar5 & 8) != 0) goto LAB_c04fa8d4;
LAB_c04fa88e:
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 == 0) {
      if ((int)(DAT_c081a3c0 << 0xf) < 0) {
LAB_c04fa96e:
        printk(&DAT_c075da14,*(undefined4 *)(param_1 + 0x30));
        goto LAB_c04fa8d4;
      }
      goto LAB_c04fa8a6;
    }
    if (iVar7 == *(int *)(iVar3 + 8)) goto LAB_c04fa8da;
    if ((int)(DAT_c081a3c0 << 0xf) < 0) goto LAB_c04fa96e;
    if (*(int *)(iVar3 + 100) == 3) goto LAB_c04fa8a6;
LAB_c04fa8e6:
    if (*(int *)(param_1 + 100) == 1) goto switchD_c04fa8ae_caseD_1;
    if (*(int *)(param_1 + 100) != 3) {
      return;
    }
switchD_c04fa8ae_caseD_3:
    yaffs_verify_dir(param_1);
  }
  return;
}
