// 功能：实现 op_class_pref_apply_regulatory：处理相关业务逻辑；调用 rtw_get_center_ch、rtw_get_op_chs_by_cch_bw、rtw_chset_search_ch、rtw_rfctl_dfs_domain_unknown、rtw_rfctl_get_reg_max_txpwr_mbm，操作全局量 LAB_000460fe、LAB_0004610e，按多分支选择处理路径，包含循环遍历。
// 名称：op_class_pref_apply_regulatory
// 地址：0x460a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void op_class_pref_apply_regulatory(int param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte local_2d;
  int local_2c [2];

  iVar18 = *(int *)(param_1 + 0x14);
  iVar11 = iVar18 + 0x68c;
  iVar19 = 0;
  cVar10 = '\0';
  cVar9 = '\0';
  do {
    iVar15 = *(int *)(*(int *)(iVar18 + 0x92c) + iVar19);
    if (iVar15 == 0) goto switchD_0004611c_default;
    uVar7 = (uint)*(byte *)(iVar15 + 0xc);
    if (uVar7 != 0) {
      uVar14 = 0;
      do {
        if (param_2 < 2) {
          if ((param_2 == 1) ||
             (iVar8 = iVar15 + (uVar14 + 4) * 4, *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) | 2,
             param_2 != 0)) goto LAB_000460fe;
        }
        else {
          iVar8 = iVar15 + (uVar14 + 4) * 4;
          *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) | 3;
LAB_000460fe:
          *(undefined2 *)(iVar15 + 0x12 + uVar14 * 4) = 0x7fff;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar7);
    }
    if (param_2 < 2) {
      if (param_2 != 1) goto LAB_0004610e;
    }
    else {
      *(undefined1 *)(iVar15 + 0xd) = 0;
LAB_0004610e:
      *(undefined1 *)(iVar15 + 0xe) = 0;
    }
    switch(*(undefined4 *)(iVar15 + 8)) {
    case 0:
      uVar12 = 0;
      uVar14 = 0;
      goto LAB_0004614e;
    case 1:
      uVar12 = 1;
      break;
    case 2:
      uVar12 = 2;
      break;
    case 3:
      uVar14 = 2;
      goto LAB_00046134;
    case 4:
      uVar14 = 3;
LAB_00046134:
      if ((*(byte *)(iVar18 + 0x682) & 1) != 0) {
        uVar12 = 0;
        goto LAB_0004614e;
      }
    default:
      goto switchD_0004611c_default;
    }
    uVar14 = 1;
LAB_0004614e:
    if (uVar7 != 0) {
      iVar17 = 0;
      iVar8 = iVar15;
      do {
        uVar2 = *(undefined1 *)(iVar8 + 0x10);
        if (param_2 == 0) {
LAB_00046196:
          iVar5 = rtw_get_center_ch(uVar2,uVar14,uVar12);
          if ((iVar5 != 0) &&
             (iVar5 = rtw_get_op_chs_by_cch_bw(iVar5,uVar14,local_2c,&local_2d), iVar5 != 0)) {
            uVar7 = 0;
            if (local_2d != 0) {
              uVar7 = 0;
              bVar16 = 0;
              do {
                iVar5 = rtw_chset_search_ch(iVar11,*(undefined1 *)(local_2c[0] + (uint)bVar16));
                if (iVar5 == -1) {
LAB_00046244:
                  uVar13 = (uint)local_2d;
                  if (bVar16 < uVar13) goto LAB_00046180;
                  goto LAB_00046250;
                }
                if (uVar14 != 0) {
                  bVar1 = *(byte *)(iVar11 + iVar5 * 0x10 + 2);
                  if ((bVar1 & 0x10) == 0) {
                    if ((bVar1 & 0x20) != 0) {
                      bVar3 = bVar16 & 1;
                      goto joined_r0x000461d6;
                    }
                  }
                  else {
                    if ((bVar16 & 1) == 0) goto LAB_00046244;
                    bVar3 = bVar1 & 0x20;
joined_r0x000461d6:
                    if (bVar3 != 0) goto LAB_00046244;
                  }
                  if (((1 < uVar14) && ((bVar1 & 0x40) != 0)) ||
                     ((2 < uVar14 && ((bVar1 & 0x80) != 0)))) goto LAB_00046244;
                }
                iVar5 = iVar11 + iVar5 * 0x10;
                if ((((*(byte *)(iVar5 + 2) & 2) == 0) ||
                    (iVar6 = rtw_rfctl_dfs_domain_unknown(iVar18 + 0x670), iVar6 == 0)) &&
                   ((*(byte *)(iVar5 + 2) & 1) == 0)) {
                  uVar7 = uVar7 + 1 & 0xff;
                }
                bVar16 = bVar16 + 1;
              } while (bVar16 < local_2d);
            }
            uVar13 = (uint)local_2d;
LAB_00046250:
            if (1 < param_2) {
              iVar5 = iVar15 + (iVar17 + 4) * 4;
              *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) & 0xfe;
              *(char *)(iVar15 + 0xd) = *(char *)(iVar15 + 0xd) + '\x01';
            }
            if (uVar13 <= uVar7) {
              iVar5 = iVar15 + (iVar17 + 4) * 4;
              *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) & 0xfd;
              *(char *)(iVar15 + 0xe) = *(char *)(iVar15 + 0xe) + '\x01';
            }
          }
        }
        else {
          uVar4 = rtw_rfctl_get_reg_max_txpwr_mbm(iVar18 + 0x670,uVar2,uVar14,uVar12,1);
          *(undefined2 *)(iVar8 + 0x12) = uVar4;
          if (param_2 != 1) goto LAB_00046196;
        }
LAB_00046180:
        iVar17 = iVar17 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar17 < (int)(uint)*(byte *)(iVar15 + 0xc));
    }
    if (*(char *)(iVar15 + 0xd) != '\0') {
      cVar9 = cVar9 + '\x01';
    }
    if (*(char *)(iVar15 + 0xe) != '\0') {
      cVar10 = cVar10 + '\x01';
    }
switchD_0004611c_default:
    iVar19 = iVar19 + 4;
    if (iVar19 == 0x4c) {
      *(char *)(iVar18 + 0x931) = cVar9;
      *(char *)(iVar18 + 0x932) = cVar10;
      return;
    }
  } while( true );
}
