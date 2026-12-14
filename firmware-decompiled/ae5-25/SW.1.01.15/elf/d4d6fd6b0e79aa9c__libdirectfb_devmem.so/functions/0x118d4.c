// 功能：实现 dfb_surfacemanager_displace：处理相关业务逻辑；调用 dfb_core_get_part、dfb_gfxcard_calc_buffer_size、SBORROW4、FUN_00011b98、fusion_ref_stat，操作全局量 LAB_000119e8、LAB_000119dc，根据条件分支处理，包含循环遍历。
// 名称：dfb_surfacemanager_displace
// 地址：0x118d4
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

undefined4 dfb_surfacemanager_displace(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  int local_48;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c [2];

  dfb_core_get_part(param_1,2);
  uVar2 = dfb_core_get_part(param_1,2);
  dfb_gfxcard_calc_buffer_size(uVar2,param_3,0,&local_30);
  uVar7 = *(uint *)(param_2 + 0x18);
  uVar8 = uVar7 & ~((int)uVar7 >> 0x20);
  if ((int)uVar7 < 0) {
    uVar8 = uVar7 + 7;
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar10 = 0;
    uVar7 = 0;
    uVar12 = 0;
    iVar13 = 0;
    iVar15 = 0;
    local_48 = 0;
    local_3c = 0;
    local_40 = 0;
    iVar9 = *(int *)(param_2 + 8);
    do {
      while (iVar11 = *(int *)(iVar9 + 0x14), iVar11 == 0) {
        iVar14 = *(int *)(iVar9 + 0x20);
LAB_000119e8:
        iVar11 = local_30;
        if (local_48 == 0) {
          if (iVar10 == 0) {
            iVar13 = *(int *)(iVar9 + 8);
            bVar16 = *(int *)(iVar9 + 0x14) != 0;
            iVar15 = iVar13;
            if (!bVar16) {
              iVar15 = 0;
            }
            uVar12 = (uint)bVar16;
            local_48 = 0;
            iVar10 = iVar9;
          }
          else {
            iVar13 = iVar13 + *(int *)(iVar9 + 8);
            if (*(int *)(iVar9 + 0x14) != 0) {
              iVar15 = iVar15 + *(int *)(iVar9 + 8);
              uVar12 = uVar12 + 1;
            }
            bVar17 = SBORROW4(iVar13,local_30);
            iVar9 = iVar13 - local_30;
            bVar16 = iVar13 == local_30;
            if (local_30 <= iVar13) {
              bVar17 = SBORROW4(uVar12,1);
              iVar9 = uVar12 - 1;
              bVar16 = uVar12 == 1;
            }
            if (bVar16 || iVar9 < 0 != bVar17) goto LAB_000119dc;
            do {
              iVar9 = iVar10;
              uVar3 = uVar12;
              iVar4 = iVar15;
              if (local_40 != 0) {
                iVar5 = FUN_00011b98(uVar12 * iVar15,uVar7);
                iVar9 = local_40;
                uVar3 = uVar7;
                iVar4 = local_3c;
                if (iVar5 < local_3c) {
                  iVar9 = iVar10;
                  uVar3 = uVar12;
                  iVar4 = iVar15;
                }
              }
              local_3c = iVar4;
              uVar7 = uVar3;
              local_40 = iVar9;
              if (uVar12 == 2) break;
              iVar9 = *(int *)(iVar10 + 0x14);
              if (iVar9 == 0) {
                piVar1 = (int *)(iVar10 + 8);
                iVar10 = *(int *)(iVar10 + 0x20);
                iVar9 = *(int *)(iVar10 + 0x14);
                iVar13 = (iVar13 - *piVar1) - *(int *)(iVar10 + 8);
                if (iVar9 != 0) {
                  iVar15 = iVar15 - *(int *)(iVar10 + 8);
                }
              }
              else {
                iVar13 = iVar13 - *(int *)(iVar10 + 8);
                iVar15 = iVar15 - *(int *)(iVar10 + 8);
              }
              if (iVar9 != 0) {
                uVar12 = uVar12 - 1;
              }
              iVar10 = *(int *)(iVar10 + 0x20);
            } while (iVar11 <= iVar13);
          }
        }
        else {
LAB_000119dc:
        }
LAB_000119de:
        iVar9 = iVar14;
        if (iVar14 == 0) goto LAB_0001197e;
      }
      iVar14 = *(int *)(iVar11 + 0xc0);
      fusion_ref_stat(iVar11 + 0x20,local_2c);
      if (local_2c[0] == 1) {
        uVar6 = *(uint *)(iVar14 + 0xcc);
        uVar3 = *(uint *)(param_3 + 0xcc);
        if (uVar6 != 3 && uVar6 <= uVar3) {
          iVar14 = *(int *)(iVar9 + 0x18) + 1;
          if (0xff < iVar14) {
            iVar14 = 0xff;
          }
          *(int *)(iVar9 + 0x18) = iVar14;
          if ((uVar6 != uVar3) || (((int)uVar8 >> 3) + 2 <= iVar14)) {
            iVar14 = *(int *)(iVar9 + 0x1c);
            iVar4 = *(int *)(iVar11 + 0xd0);
            if ((iVar14 == 0) || (*(int *)(iVar14 + 0x14) != 0)) {
              iVar5 = iVar4;
            }
            else {
              iVar5 = *(int *)(iVar14 + 8) + iVar4;
            }
            iVar14 = *(int *)(iVar9 + 0x20);
            if ((iVar14 != 0) && (*(int *)(iVar14 + 0x14) == 0)) {
              iVar5 = iVar5 + *(int *)(iVar14 + 8);
            }
            if (iVar5 < local_30) goto LAB_000119e8;
            if (local_48 == 0) {
              local_48 = iVar11;
              goto LAB_000119de;
            }
            if (iVar4 < *(int *)(local_48 + 0xd0)) {
              local_48 = iVar11;
            }
            goto LAB_000119dc;
          }
        }
      }
      piVar1 = (int *)(iVar9 + 0x20);
      iVar10 = 0;
      iVar9 = *piVar1;
    } while (*piVar1 != 0);
LAB_0001197e:
    if (local_48 != 0) {
      *(uint *)(local_48 + 0xd8) = *(uint *)(local_48 + 0xd8) | 0x1000;
      return 0;
    }
    if (local_40 != 0) {
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        for (; iVar15 = *(int *)(local_40 + 0x14), iVar15 == 0; local_40 = *(int *)(local_40 + 0x20)
            ) {
        }
        local_40 = *(int *)(local_40 + 0x20);
        *(uint *)(iVar15 + 0xd8) = *(uint *)(iVar15 + 0xd8) | 0x1000;
      }
      return 0;
    }
  }
  return 0x15f9a229;
}
