// 功能：内部函数：作为内部辅助例程执行数据处理；调用 wiphy_idx_to_wiphy、FUN_000142fc、FUN_0001464c、FUN_00013808、FUN_000139e8，操作全局量 LAB_000148c0、LAB_00014822，根据条件分支处理，包含循环遍历。
// 名称：FUN_000146f4
// 地址：0x146f4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_000146f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 *local_48;

  iVar1 = _LANCHOR0;
  uVar6 = *(uint *)(param_1 + 0x28);
  uVar7 = (uVar6 & 0xff) >> 7;
  if (_LANCHOR0 == 0) {
    uVar7 = 1;
  }
  if (uVar7 == 0) {
    if ((param_2 == 0) && ((int)(uVar6 << 0x1f) < 0)) goto LAB_000148c0;
    if (((((uVar6 & 3) != 2) || (*(int *)(param_1 + 0xd4) != 0 || param_2 == 3)) ||
        (((_LANCHOR0 != -0x14 && (*(char *)(_LANCHOR0 + 0x14) == '0')) &&
         (*(char *)(_LANCHOR0 + 0x15) == '0')))) &&
       ((*(int *)(_LANCHOR0 + 0xc) != 1 || (*(int *)(_LANCHOR0 + 0x10) != 1)))) {
      uVar6 = 0x51eb851f;
      *(undefined4 *)(_LANCHOR0 + 0x18) = *(undefined4 *)(cfg80211_regdomain + 0x10);
      local_48 = (undefined4 *)(param_1 + 0xc4);
      do {
        puVar8 = local_48 + 1;
        piVar11 = (int *)*local_48;
        if ((piVar11 != (int *)0x0) && (piVar11[3] != 0)) {
          uVar7 = 0;
          do {
            iVar5 = _LANCHOR0;
            iVar12 = uVar7 * 0x34 + *piVar11;
            iVar4 = wiphy_idx_to_wiphy(*(undefined4 *)(_LANCHOR0 + 8),uVar6);
            uVar9 = *(uint *)(iVar12 + 0x1c);
            uVar13 = FUN_000142fc(param_1,(uint)*(ushort *)(iVar12 + 4) * 1000);
            uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
            uVar10 = (uint)uVar13;
            if (uVar10 < 0xfffff001) {
              if (((*(uint *)(_LANCHOR0 + 0xc) & 0xfffffffd) == 1) ||
                 (iVar2 = *(int *)(param_1 + 0xd4), iVar2 == 0)) {
                iVar2 = cfg80211_regdomain;
              }
              uVar6 = FUN_0001464c(iVar2,uVar10,iVar12);
              if (((*(int *)(iVar5 + 0xc) == 2) && (iVar4 != 0 && param_1 == iVar4)) &&
                 (*(int *)(iVar4 + 0x28) << 0x1e < 0)) {
                uVar9 = FUN_00013808(*(undefined4 *)(uVar10 + 0x14));
                uVar9 = uVar9 | uVar6;
                *(uint *)(iVar12 + 0x1c) = uVar9;
                *(uint *)(iVar12 + 8) = uVar9;
                uVar6 = *(uint *)(uVar10 + 0xc) * 0x51eb851f;
                uVar3 = *(uint *)(uVar10 + 0xc) / 100;
                *(uint *)(iVar12 + 0x20) = uVar3;
                *(uint *)(iVar12 + 0xc) = uVar3;
                uVar3 = *(uint *)(uVar10 + 0x10) / 100;
                *(uint *)(iVar12 + 0x24) = uVar3;
                *(uint *)(iVar12 + 0x10) = uVar3;
                *(uint *)(iVar12 + 0x14) = uVar3;
                if ((int)(uVar9 << 0x1c) < 0) {
                  *(undefined4 *)(iVar12 + 0x30) = 60000;
                  iVar5 = *(int *)(uVar10 + 0x18);
                  if (iVar5 == 0) {
                    iVar5 = 60000;
                  }
                  *(int *)(iVar12 + 0x30) = iVar5;
                }
              }
              else {
                *(undefined4 *)(iVar12 + 0x2c) = jiffies;
                *(undefined4 *)(iVar12 + 0x28) = 0;
                *(undefined1 *)(iVar12 + 0x18) = 0;
                uVar3 = FUN_00013808(*(undefined4 *)(uVar10 + 0x14));
                uVar3 = uVar9 | uVar6 | uVar3;
                *(uint *)(iVar12 + 8) = uVar3;
                uVar9 = *(uint *)(uVar10 + 0xc) / 100;
                uVar6 = *(uint *)(iVar12 + 0x20);
                if ((int)uVar9 <= (int)*(uint *)(iVar12 + 0x20)) {
                  uVar6 = uVar9;
                }
                *(uint *)(iVar12 + 0xc) = uVar6;
                uVar9 = *(uint *)(uVar10 + 0x10) / 100;
                *(uint *)(iVar12 + 0x14) = uVar9;
                if ((int)(uVar3 << 0x1c) < 0) {
                  iVar5 = *(int *)(uVar10 + 0x18);
                  if (iVar5 == 0) {
                    iVar5 = 60000;
                  }
                  *(int *)(iVar12 + 0x30) = iVar5;
                }
                uVar6 = *(uint *)(iVar12 + 0x24);
                if ((uVar6 == 0) || ((param_2 == 3 && (*(int *)(param_1 + 0x28) << 0x1c < 0)))) {
                  *(uint *)(iVar12 + 0x10) = uVar9;
                }
                else {
                  if ((int)uVar6 <= (int)uVar9) {
                    uVar9 = uVar6;
                  }
                  *(uint *)(iVar12 + 0x10) = uVar9;
                }
              }
            }
            else if (param_2 != 3 || uVar10 != 0xffffffde) {
              uVar6 = *(uint *)(iVar5 + 0xc);
              if (uVar6 == 2) {
                uVar6 = (uint)(param_1 == iVar4);
                if (iVar4 == 0) {
                  uVar6 = 0;
                }
                if ((uVar6 != 0) && (*(int *)(iVar4 + 0x28) << 0x1e < 0)) {
                  uVar10 = *(uint *)(iVar12 + 0x1c) | 1;
                  *(uint *)(iVar12 + 0x1c) = uVar10;
                  *(uint *)(iVar12 + 8) = uVar10;
                  goto LAB_00014822;
                }
              }
              *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 1;
            }
LAB_00014822:
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)piVar11[3]);
        }
        local_48 = puVar8;
      } while ((undefined4 *)(param_1 + 0xd0) != puVar8);
      puVar8 = DAT_00035368;
      if (_LANCHOR0 != 0) {
        for (; (undefined4 **)puVar8 != &DAT_00035368; puVar8 = (undefined4 *)*puVar8) {
          iVar5 = *(int *)(param_1 + puVar8[2] * 4 + 0xc4);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
            uVar6 = 0;
            do {
              uVar7 = uVar6 + 1;
              FUN_000139e8(param_1,uVar6,puVar8);
              uVar6 = uVar7;
            } while (uVar7 < *(uint *)(iVar5 + 0xc));
          }
        }
      }
      if (param_1 != 0) {
        FUN_0001414c(param_1);
      }
      goto LAB_000148c0;
    }
  }
  if (param_2 != 0) {
    return;
  }
  if (-1 < (int)(uVar6 << 0x1f)) {
    return;
  }
LAB_000148c0:
  if (*(code **)(param_1 + 0xd0) == (code *)0x0) {
    return;
  }
  (**(code **)(param_1 + 0xd0))(param_1,iVar1);
  return;
}
