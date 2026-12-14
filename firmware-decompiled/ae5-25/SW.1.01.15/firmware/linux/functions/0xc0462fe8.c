// 功能：通用文件写迭代器内部实现：获取 bdi、去掉权限与更新时间；带 IOCB_DIRECT 时走 generic_file_direct_write，否则 generic_perform_write，最后更新写入位置与错误。
// 名称：__generic_file_write_iter
// 地址：0xc0462fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __generic_file_write_iter(int *param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;

  iVar9 = *param_1;
  piVar7 = *(int **)(iVar9 + 0x8c);
  iVar6 = *(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc);
  if (*piVar7 == 0) {
    puVar1 = &DAT_c0818a00;
  }
  else {
    iVar5 = *(int *)(*piVar7 + 0x1c);
    if (iVar5 == DAT_c08009fc) {
      I_BDEV();
      puVar1 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar1 = *(undefined **)(iVar5 + 0x70);
    }
  }
  *(undefined **)(iVar6 + 0x3a4) = puVar1;
  uVar2 = file_remove_privs(iVar9);
  if (uVar2 == 0) {
    uVar2 = file_update_time(iVar9);
    if (uVar2 != 0) {
      *(undefined4 *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x3a4) = 0;
      return uVar2;
    }
    uVar4 = 0;
    if (param_1[6] << 0x1d < 0) {
      uVar2 = generic_file_direct_write(param_1);
      if (-1 < (int)uVar2) {
        if (*(int *)(param_2 + 8) != 0) {
          uVar8 = param_1[2];
          iVar6 = param_1[3];
          uVar3 = generic_perform_write(iVar9,param_2,uVar8,iVar6);
          if ((int)uVar3 < 0) {
            uVar4 = uVar3;
          }
          else {
            iStack_38 = uVar8 + uVar3;
            iStack_34 = iVar6 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar8,uVar3);
            uVar10 = iStack_38 - 1;
            iStack_3c = iStack_34 + -1 + (uint)(iStack_38 != 0);
            uStack_40 = uVar10;
            iStack_2c = iStack_3c;
            uVar4 = filemap_write_and_wait_range(piVar7,iStack_3c,uVar8,iVar6);
            if (uVar4 == 0) {
              uVar2 = uVar2 + uVar3;
              param_1[2] = iStack_38;
              param_1[3] = iStack_34;
              invalidate_mapping_pages
                        (piVar7,uVar8 >> 0xc | iVar6 << 0x14,uVar10 >> 0xc | iStack_2c << 0x14);
            }
          }
        }
LAB_c04630b6:
        if (uVar2 == 0) {
          uVar2 = uVar4;
        }
        *(undefined4 *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x3a4) = 0;
        return uVar2;
      }
    }
    else {
      uVar2 = generic_perform_write(iVar9,param_2,param_1[2],param_1[3]);
      if ((int)uVar2 < 1) goto LAB_c04630b6;
      uVar4 = param_1[2];
      param_1[2] = uVar4 + uVar2;
      param_1[3] = param_1[3] + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    }
  }
  *(undefined4 *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x3a4) = 0;
  return uVar2;
}
