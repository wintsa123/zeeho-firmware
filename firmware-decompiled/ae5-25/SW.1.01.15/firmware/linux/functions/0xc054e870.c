// 功能：为 mux 时钟选择父时钟并决定速率：按 flags 处理 CLK_SET_RATE_PARENT/NO_REPARENT 等，遍历各父时钟调用 clk_core_round_rate_nolock，比较并记录最接近目标速率的速率与父时钟
// 名称：clk_mux_determine_rate_flags
// 地址：0xc054e870
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_mux_determine_rate_flags(int *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar9 = *param_1;
  uStack_3c = *param_2;
  uStack_38 = param_2[1];
  uStack_34 = param_2[2];
  uStack_30 = param_2[3];
  uStack_2c = param_2[4];
  if ((*(uint *)(iVar9 + 0x34) & 0x80) == 0) {
    bVar1 = *(byte *)(iVar9 + 0x1c);
    uVar6 = 0;
    uVar8 = 0;
    iVar10 = 0;
    if (bVar1 != 0) {
      do {
        iVar2 = clk_core_get_parent_by_index(iVar9,uVar6 & 0xff);
        if (iVar2 != 0) {
          if (*(int *)(iVar9 + 0x34) << 0x1d < 0) {
            uStack_3c = *param_2;
            uStack_38 = param_2[1];
            uStack_34 = param_2[2];
            uStack_30 = param_2[3];
            uStack_2c = param_2[4];
            uVar7 = 0;
            if (*(undefined4 **)(iVar2 + 8) == (undefined4 *)0x0) goto LAB_c054e93e;
            iVar3 = clk_core_round_rate_nolock(**(undefined4 **)(iVar2 + 8),&uStack_3c);
            if (iVar3 != 0) goto LAB_c054e914;
            uVar4 = *param_2;
            if (param_3 == 0) goto LAB_c054e900;
LAB_c054e948:
            iVar3 = uStack_3c - uVar4;
            iVar5 = uVar8 - uVar4;
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            uVar4 = (uint)(iVar3 < iVar5);
          }
          else {
            uVar7 = *(uint *)(iVar2 + 0x20);
            if ((*(char *)(iVar2 + 0x1c) != '\0') && (*(int *)(iVar2 + 0x10) == 0)) {
              uVar7 = 0;
            }
LAB_c054e93e:
            uVar4 = *param_2;
            uStack_3c = uVar7;
            if (param_3 != 0) goto LAB_c054e948;
LAB_c054e900:
            bVar11 = uStack_3c <= uVar4;
            uVar7 = uVar4;
            if (bVar11) {
              uVar7 = uVar8;
            }
            if ((bVar11 && uVar8 <= uStack_3c) && uVar7 != uStack_3c) {
              uVar4 = 1;
            }
            if ((!bVar11 || uVar8 > uStack_3c) || uVar7 == uStack_3c) {
              uVar4 = 0;
            }
          }
          if (uVar4 != 0) {
            uVar8 = uStack_3c;
            iVar10 = iVar2;
          }
        }
LAB_c054e914:
        uVar6 = uVar6 + 1;
      } while (bVar1 != uVar6);
      if (iVar10 != 0) {
        param_2[4] = *(uint *)(iVar10 + 8);
        goto LAB_c054e8b0;
      }
    }
    iVar9 = -0x16;
  }
  else {
    uVar6 = *(uint *)(iVar9 + 0x10);
    if ((int)(*(uint *)(iVar9 + 0x34) << 0x1d) < 0) {
      if (uVar6 == 0) {
LAB_c054e984:
        uVar8 = uVar6;
      }
      else {
        uVar8 = 0;
        if ((*(undefined4 **)(uVar6 + 8) != (undefined4 *)0x0) &&
           (iVar9 = clk_core_round_rate_nolock(**(undefined4 **)(uVar6 + 8),&uStack_3c),
           uVar8 = uStack_3c, iVar9 != 0)) {
          return iVar9;
        }
      }
    }
    else if (uVar6 == 0) {
      uVar8 = 0;
      if (iVar9 != 0) {
        if (*(char *)(iVar9 + 0x1c) != '\0') goto LAB_c054e984;
        uVar8 = *(uint *)(iVar9 + 0x20);
      }
    }
    else {
      uVar8 = *(uint *)(uVar6 + 0x20);
      if ((*(char *)(uVar6 + 0x1c) != '\0') && (*(int *)(uVar6 + 0x10) == 0)) {
        uVar8 = 0;
      }
    }
LAB_c054e8b0:
    iVar9 = 0;
    param_2[3] = uVar8;
    *param_2 = uVar8;
  }
  return iVar9;
}
