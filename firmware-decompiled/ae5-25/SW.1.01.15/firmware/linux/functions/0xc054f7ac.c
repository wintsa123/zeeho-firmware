// 功能：计算 divider 最佳速率：结合 flags、父时钟速率、divider 表和 min/max 限制，用 _div_round_up 与 _next_div 搜索最合适分频并返回输出速率
// 名称：divider_round_rate
// 地址：0xc054f7ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
divider_round_rate(undefined4 param_1,uint param_2,uint *param_3,int param_4,undefined1 param_5,
                  uint param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_50;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;

  if (param_2 == 0) {
    param_2 = 1;
  }
  uStack_38 = _get_maxdiv(param_4,param_5,param_6);
  uVar9 = *param_3;
  uVar2 = clk_hw_get_flags(param_1);
  if ((uVar2 & 4) == 0) {
    uVar9 = *param_3;
    if ((param_6 & 0x10) == 0) {
      uStack_40 = _div_round_up(param_4,uVar9,param_2,param_6);
    }
    else {
      uVar2 = uVar9 - 1;
      iVar6 = (uVar9 != 0) - 1;
      if (iVar6 + (uint)CARRY4(uVar2,param_2) == 0) {
        uStack_44 = __udivsi3(uVar2 + param_2,param_2);
      }
      else {
        __do_div64(uVar2 + param_2);
        uStack_44 = extraout_r2_01;
      }
      uStack_40 = __udivsi3(uVar9,param_2);
      if ((param_6 & 2) == 0) {
        if (param_4 == 0) {
          iStack_3c = (int)uStack_40 >> 0x1f;
          iVar7 = (int)uStack_44 >> 0x1f;
        }
        else {
          uVar3 = *(uint *)(param_4 + 4);
          if (uVar3 == 0) {
            uStack_40 = 0xffffffff;
            iStack_3c = -1;
            iVar7 = 0;
            uStack_44 = 0x7fffffff;
          }
          else {
            uVar4 = 0x7fffffff;
            uVar8 = uVar3;
            iVar7 = param_4;
            do {
              if (uStack_44 == uVar8) {
                uStack_44 = uVar8;
                goto LAB_c054fa50;
              }
              if ((uStack_44 <= uVar8) && (uVar8 - uStack_44 < uVar4 - uStack_44)) {
                uVar4 = uVar8;
              }
              uVar8 = *(uint *)(iVar7 + 0xc);
              iVar7 = iVar7 + 8;
            } while (uVar8 != 0);
            uStack_44 = uVar4;
LAB_c054fa50:
            uVar4 = 0xffffffff;
            iVar7 = param_4;
            uVar8 = uVar3;
            do {
              if (uVar8 <= uVar4) {
                uVar4 = uVar8;
              }
              uVar8 = *(uint *)(iVar7 + 0xc);
              iVar7 = iVar7 + 8;
            } while (uVar8 != 0);
            do {
              iVar7 = (int)uStack_44 >> 0x1f;
              if (uStack_40 == uVar3) {
                iStack_3c = (int)uVar3 >> 0x1f;
                uStack_40 = uVar3;
                goto LAB_c054f9c4;
              }
              if ((uVar3 <= uStack_40) && (uStack_40 - uVar3 < uStack_40 - uVar4)) {
                uVar4 = uVar3;
              }
              uVar3 = *(uint *)(param_4 + 0xc);
              param_4 = param_4 + 8;
            } while (uVar3 != 0);
            iStack_3c = (int)uVar4 >> 0x1f;
            uStack_40 = uVar4;
          }
        }
      }
      else {
        uStack_44 = 1 << (0x20U - LZCOUNT(uStack_44 - 1) & 0xff);
        iVar7 = (int)uStack_44 >> 0x1f;
        iStack_3c = (int)(0x80000000U >> LZCOUNT(uStack_40)) >> 0x1f;
        uStack_40 = 0x80000000U >> LZCOUNT(uStack_40);
      }
LAB_c054f9c4:
      iVar7 = iVar6 + iVar7 + (uint)CARRY4(uStack_44,uVar2);
      if (iVar7 == 0) {
        iVar7 = __udivsi3(uStack_44 + uVar2,uStack_44);
      }
      else {
        __do_div64(uStack_44 + uVar2,iVar7);
        iVar7 = extraout_r2_03;
      }
      if (iStack_3c + iVar6 + (uint)CARRY4(uStack_40,uVar2) == 0) {
        iVar6 = __udivsi3(uStack_40 + uVar2,uStack_40);
      }
      else {
        __do_div64(uStack_40 + uVar2);
        iVar6 = extraout_r2_02;
      }
      if (param_2 - iVar7 <= iVar6 - param_2) {
        uStack_40 = uStack_44;
      }
    }
    if (uStack_40 == 0) {
      uStack_40 = 1;
    }
    if (uStack_40 <= uStack_38) {
      uStack_38 = uStack_40;
    }
  }
  else {
    uVar2 = __udivsi3(0xffffffff,param_2);
    if (uStack_38 <= uVar2) {
      uVar2 = uStack_38;
    }
    uVar3 = _next_div(param_4,0,param_6);
    if (uVar2 < uVar3) {
LAB_c054f8cc:
      uStack_38 = _get_maxdiv(param_4,param_5,param_6);
      uVar5 = clk_hw_get_parent(param_1);
      uVar9 = clk_hw_round_rate(uVar5,1);
    }
    else {
      uVar8 = uVar3 * param_2;
      uStack_38 = uVar3;
      if (uVar9 != uVar8) {
        uStack_38 = 0;
        uStack_50 = 0;
        do {
          uVar5 = clk_hw_get_parent(param_1);
          uVar8 = clk_hw_round_rate(uVar5,uVar8);
          iVar6 = uVar3 + uVar8 + -1;
          iVar7 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar8) + -1 + (uint)(uVar3 + uVar8 != 0)
          ;
          if (iVar7 == 0) {
            uVar4 = __udivsi3(iVar6,uVar3);
          }
          else {
            __do_div64(iVar6,iVar7);
            uVar4 = extraout_r2;
          }
          bVar1 = uStack_50 < uVar4 && uVar4 <= param_2;
          if ((param_6 & 0x10) != 0) {
            iVar6 = param_2 - uVar4;
            iVar7 = param_2 - uStack_50;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            if (iVar6 < iVar7) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          if (bVar1) {
            *param_3 = uVar8;
            uStack_50 = uVar4;
            uStack_38 = uVar3;
          }
          uVar3 = _next_div(param_4,uVar3,param_6);
          uVar8 = uVar3 * param_2;
          if (uVar2 < uVar3) {
            if (uStack_38 == 0) goto LAB_c054f8cc;
            uVar9 = *param_3;
            goto LAB_c054f8ee;
          }
        } while (uVar9 != uVar8);
        uStack_38 = uVar3;
      }
    }
    *param_3 = uVar9;
  }
LAB_c054f8ee:
  iVar6 = uStack_38 + uVar9 + -1;
  if (((int)uStack_38 >> 0x1f) + (uint)CARRY4(uStack_38,uVar9) + -1 + (uint)(uStack_38 + uVar9 != 0)
      == 0) {
    uVar5 = __udivsi3(iVar6,uStack_38);
  }
  else {
    __do_div64(iVar6);
    uVar5 = extraout_r2_00;
  }
  return uVar5;
}
