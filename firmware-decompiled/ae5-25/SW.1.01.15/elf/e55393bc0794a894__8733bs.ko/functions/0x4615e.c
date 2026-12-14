// 功能：实现 op_class_pref_apply_regulatory：处理相关业务逻辑；调用 rtw_get_center_ch、rtw_get_op_chs_by_cch_bw、rtw_chset_search_ch、rtw_rfctl_dfs_domain_unknown、rtw_rfctl_get_reg_max_txpwr_mbm，操作全局量 LAB_000461be、LAB_000461ce，根据条件分支处理，包含循环遍历。
// 名称：op_class_pref_apply_regulatory
// 地址：0x4615e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void op_class_pref_apply_regulatory(int param_1,uint param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int local_34;
  byte local_2d;
  int local_2c [2];

  iVar16 = *(int *)(param_1 + 0x14);
  iVar8 = iVar16 + 0x684;
  iVar17 = 0;
  cVar7 = '\0';
  cVar6 = '\0';
  local_34 = 0;
  do {
    iVar12 = *(int *)(*(int *)(iVar16 + 0x924) + iVar17);
    if (iVar12 != 0) {
      cVar13 = *(char *)(iVar12 + 0x10);
      if (cVar13 != '\0') {
        iVar9 = 0;
        do {
          if (param_2 < 2) {
            if ((param_2 == 1) ||
               (iVar5 = iVar12 + (iVar9 + 4) * 4, *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 2,
               param_2 != 0)) goto LAB_000461be;
          }
          else {
            iVar5 = iVar12 + (iVar9 + 4) * 4;
            *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 3;
LAB_000461be:
            *(undefined2 *)(iVar12 + 0x12 + iVar9 * 4) = 0x7fff;
          }
          iVar9 = iVar9 + 1;
        } while (*(char *)(iVar12 + 0x10 + iVar9 * 4) != '\0');
      }
      if (param_2 < 2) {
        if (param_2 != 1) goto LAB_000461ce;
      }
      else {
        *(undefined1 *)(iVar12 + 0xd) = 0;
LAB_000461ce:
        *(undefined1 *)(iVar12 + 0xe) = 0;
      }
      iVar9 = *(int *)(iVar12 + 8);
      if (iVar9 == 1) {
        uVar10 = 1;
LAB_0004637e:
        iVar9 = 1;
      }
      else {
        if (iVar9 == 2) {
          uVar10 = 2;
          goto LAB_0004637e;
        }
        if (iVar9 != 0) goto LAB_000461e4;
        uVar10 = 0;
        iVar9 = local_34;
      }
      if (cVar13 != '\0') {
        iVar14 = 0;
        iVar5 = iVar12;
        do {
          if (param_2 == 0) {
LAB_00046246:
            iVar3 = rtw_get_center_ch(cVar13,iVar9,uVar10);
            if ((iVar3 != 0) &&
               (iVar3 = rtw_get_op_chs_by_cch_bw(iVar3,iVar9,local_2c,&local_2d), iVar3 != 0)) {
              uVar18 = 0;
              if (local_2d != 0) {
                bVar15 = 0;
                uVar18 = 0;
                do {
                  iVar3 = rtw_chset_search_ch(iVar8,*(undefined1 *)(local_2c[0] + (uint)bVar15));
                  if (iVar3 == -1) {
LAB_000462dc:
                    uVar11 = (uint)local_2d;
                    if (bVar15 < uVar11) goto LAB_00046236;
                    goto LAB_000462e6;
                  }
                  if (iVar9 != 0) {
                    bVar1 = *(byte *)(iVar8 + iVar3 * 0x10 + 2);
                    if ((bVar1 & 0x10) == 0) {
                      if ((bVar1 & 0x20) == 0) goto LAB_00046286;
                      bVar1 = bVar15 & 1;
                    }
                    else {
                      if ((bVar15 & 1) == 0) goto LAB_000462dc;
                      bVar1 = bVar1 & 0x20;
                    }
                    if (bVar1 != 0) goto LAB_000462dc;
                  }
LAB_00046286:
                  iVar3 = iVar8 + iVar3 * 0x10;
                  if ((((*(byte *)(iVar3 + 2) & 2) == 0) ||
                      (iVar4 = rtw_rfctl_dfs_domain_unknown(iVar16 + 0x668), iVar4 == 0)) &&
                     ((*(byte *)(iVar3 + 2) & 1) == 0)) {
                    uVar18 = uVar18 + 1 & 0xff;
                  }
                  bVar15 = bVar15 + 1;
                } while (bVar15 < local_2d);
              }
              uVar11 = (uint)local_2d;
LAB_000462e6:
              if (1 < param_2) {
                iVar3 = iVar12 + (iVar14 + 4) * 4;
                *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfe;
                *(char *)(iVar12 + 0xd) = *(char *)(iVar12 + 0xd) + '\x01';
              }
              if (uVar11 <= uVar18) {
                iVar3 = iVar12 + (iVar14 + 4) * 4;
                *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfd;
                *(char *)(iVar12 + 0xe) = *(char *)(iVar12 + 0xe) + '\x01';
              }
            }
          }
          else {
            uVar2 = rtw_rfctl_get_reg_max_txpwr_mbm(iVar16 + 0x668,cVar13,iVar9,uVar10,1);
            *(undefined2 *)(iVar5 + 0x12) = uVar2;
            if (param_2 != 1) goto LAB_00046246;
          }
LAB_00046236:
          iVar14 = iVar14 + 1;
          cVar13 = *(char *)(iVar5 + 0x14);
          iVar5 = iVar5 + 4;
        } while (cVar13 != '\0');
      }
      if (*(char *)(iVar12 + 0xd) != '\0') {
        cVar6 = cVar6 + '\x01';
      }
      if (*(char *)(iVar12 + 0xe) != '\0') {
        cVar7 = cVar7 + '\x01';
      }
    }
LAB_000461e4:
    iVar17 = iVar17 + 4;
    if (iVar17 == 0x4c) {
      *(char *)(iVar16 + 0x929) = cVar6;
      *(char *)(iVar16 + 0x92a) = cVar7;
      return;
    }
  } while( true );
}
