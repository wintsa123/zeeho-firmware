// 功能：实现 gcoSURF_Blit：处理相关业务逻辑；调用 block、gcoHAL_IsFeatureAvailable、FUN_0002f150、FUN_00028d54、FUN_00033918，操作全局量 DAT_00055534、LAB_00021e1c，根据条件分支处理，包含循环遍历。
// 名称：gcoSURF_Blit
// 地址：0x21d98
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021dee) */

int gcoSURF_Blit(int *param_1,int *param_2,uint param_3,uint *param_4,int *param_5,
                undefined4 param_6,undefined1 param_7,undefined1 param_8,undefined4 param_9,
                undefined4 param_10,int param_11,undefined4 param_12)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  undefined4 local_e0;
  uint *local_dc;
  int local_d8;
  uint local_d4;
  uint local_d0;
  int local_cc;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  int local_9c;
  int local_98;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  int local_84;
  int local_80 [2];
  int local_78;
  int local_74;
  int local_70 [7];
  uint local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_70[0] = 0;
  DAT_00055534 = DAT_00055534 + 1;
  local_70[3] = 0;
  local_70[4] = 0;
  local_70[5] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  if ((param_2 == (int *)0x0) || (*param_2 != 0x46525553)) {
    iVar7 = -2;
  }
  else {
    if ((param_11 != 0) && (iVar7 = gcoHAL_IsFeatureAvailable(0,0xbb), iVar7 == 1)) {
      iVar7 = -0xd;
      goto LAB_00021e1c;
    }
    iVar7 = FUN_0002f150(0);
    if (iVar7 == 0) {
      iVar7 = FUN_00028d54(0,1);
      if (-1 < iVar7) {
        bVar1 = true;
        goto LAB_00021e54;
      }
      bVar1 = false;
    }
    else {
      bVar1 = false;
LAB_00021e54:
      iVar7 = FUN_00033918(0,param_2[4],1,auStack_94,auStack_90,auStack_8c);
      if (iVar7 < 0) {
        iVar7 = FUN_00028d54(0,1);
        if (iVar7 < 0) goto LAB_00021e7e;
        bVar1 = true;
      }
      iVar7 = FUN_000301d0(param_9,&local_a8,auStack_a4,auStack_a0);
      if (-1 < iVar7) {
        FUN_0002a674(param_7,param_8,local_a8,&local_98,&local_9c,0);
        if (param_5 == (int *)0x0) {
          if (param_3 != 1) {
            iVar7 = -1;
            goto LAB_00021e7e;
          }
          param_5 = param_2 + 6;
        }
        iVar7 = gcoHAL_Get2DEngine(0,&local_ac);
        if ((-1 < iVar7) &&
           ((local_9c == 0 || (iVar7 = gco2D_FlushBrush(local_ac,param_6,param_2[4]), -1 < iVar7))))
        {
          local_d8 = local_98;
          local_dc = param_4;
          if (local_98 == 0) {
            bVar12 = false;
            goto LAB_00021f24;
          }
          if ((param_1 == (int *)0x0) || (*param_1 != 0x46525553)) {
            iVar7 = -2;
          }
          else {
            if (param_4 == (uint *)0x0) {
              local_dc = (uint *)(param_1 + 6);
            }
            iVar7 = gcoSURF_Lock(param_1,0,local_70);
            if (-1 < iVar7) {
              bVar12 = 1 < param_3;
              if (param_11 == 0) {
                iVar7 = gcsRECT_IsOfEqualSize(local_dc,param_5,&local_38);
                if (local_38 == 0 && iVar7 == 0) {
                  iVar7 = gco2D_SetStretchRectFactors(local_ac,local_dc,param_5);
                  if (iVar7 < 0) goto LAB_00021e7e;
                  local_d8 = 1;
                }
                else {
                  local_d8 = param_11;
                }
                if (bVar1) {
                  iVar7 = param_1[0x24];
                }
                else {
                  iVar7 = param_1[0x21];
                }
                iVar7 = gco2D_SetColorSourceEx
                                  (local_ac,iVar7,param_1[0x13],param_1[4],param_1[0xf],param_1[10],
                                   param_1[0xb],bVar12,param_9,param_10);
                if ((iVar7 < 0) || (iVar7 = gco2D_SetSource(local_ac,local_dc), iVar7 < 0))
                goto LAB_00021e7e;
              }
              else {
                local_d8 = 0;
              }
LAB_00021f24:
              iVar7 = gcoSURF_Lock(param_2,0,local_70 + 3);
              if (-1 < iVar7) {
                if (bVar1) {
                  iVar7 = param_2[0x24];
                }
                else {
                  iVar7 = param_2[0x21];
                }
                iVar7 = gco2D_SetTargetEx(local_ac,iVar7,param_2[0x13],param_2[0xf],param_2[10],
                                          param_2[0xb]);
                if (-1 < iVar7) {
                  if (local_98 == 0 || param_11 == 0) {
                    if (local_d8 == 0) {
                      iVar7 = gco2D_Blit(local_ac,param_3,param_5,param_7,param_8,param_2[4]);
                    }
                    else {
                      iVar7 = gco2D_StretchBlit(local_ac,param_3,param_5,param_7,param_8,param_2[4])
                      ;
                    }
                  }
                  else {
                    iVar13 = param_5[2];
                    iVar8 = *param_5;
                    iVar9 = param_5[3];
                    iVar10 = param_5[1];
                    FUN_0002eecc(auStack_88,&local_84,0,0,0);
                    local_70[6] = *local_dc & 7;
                    iVar7 = local_70[6] + (iVar13 - iVar8);
                    if ((iVar7 + 7U & 0xfffffff8) == 8) {
                      local_e0 = 0;
                      local_d0 = 0xfffffffc;
                      local_d4 = 8;
                    }
                    else if ((iVar7 + 0xfU & 0xfffffff0) == 0x10) {
                      local_e0 = 1;
                      local_d0 = 0xfffffffe;
                      local_d4 = 0x10;
                    }
                    else {
                      local_d4 = iVar7 + 0x1fU & 0xffffffe0;
                      local_e0 = 3;
                      local_d0 = 0xffffffff;
                    }
                    iVar3 = gco2D_GetMaximumDataCount();
                    iVar2 = local_70[6];
                    local_48 = *param_5;
                    local_44 = param_5[1];
                    uVar5 = local_dc[1];
                    uVar11 = uVar5 & local_84 - 1U;
                    local_50 = (iVar13 - iVar8) + local_70[6];
                    local_40 = param_5[2];
                    uVar6 = *local_dc;
                    local_54 = uVar11;
                    local_4c = uVar11;
                    local_3c = local_44;
                    iVar7 = gcoSURF_QueryFormat(param_1[4],local_80);
                    if (-1 < iVar7) {
                      if (bVar1) {
                        local_cc = param_1[0x24];
                      }
                      else {
                        local_cc = param_1[0x21];
                      }
                      uVar4 = FUN_000378e0(iVar3 << 5,local_d4);
                      local_38 = uVar6 - iVar2;
                      local_2c = uVar5 - uVar11;
                      local_d0 = local_d0 & uVar4;
                      iVar8 = (iVar9 - iVar10) + uVar11;
                      local_30 = local_d4 + local_38;
                      local_78 = param_1[8];
                      local_74 = param_1[9];
                      local_cc = local_cc +
                                 param_1[0x13] * local_2c +
                                 (local_38 * (uint)*(byte *)(local_80[0] + 0x10) >> 3);
                      while( true ) {
                        local_54 = local_4c & local_84 - 1U;
                        uVar5 = local_54 + iVar8;
                        local_44 = local_3c;
                        if ((int)local_d0 < (int)uVar5) {
                          uVar6 = -local_84 & local_d0;
                        }
                        else {
                          uVar6 = local_d0;
                          local_4c = uVar5;
                        }
                        local_34 = local_2c;
                        if ((int)local_d0 < (int)uVar5) {
                          uVar5 = uVar6;
                          local_4c = uVar6;
                        }
                        local_3c = (uVar5 - local_54) + local_3c;
                        local_2c = uVar5 + local_2c;
                        iVar7 = gco2D_SetSource(local_ac,local_70 + 6);
                        if (iVar7 < 0) break;
                        iVar7 = gco2D_SetMaskedSource
                                          (local_ac,local_cc,param_1[0x13],param_1[4],bVar12,
                                           local_e0);
                        if ((iVar7 < 0) ||
                           (iVar7 = gco2D_MonoBlit(local_ac,param_11,&local_78,&local_38,param_12,
                                                   local_e0,&local_48,param_7,param_8,param_2[4]),
                           iVar7 < 0)) break;
                        iVar8 = iVar8 - local_4c;
                        local_cc = param_1[0x13] * local_4c + local_cc;
                        if (iVar8 == 0) break;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00021e7e:
    if (local_70[0] != 0) {
      gcoSURF_Unlock(param_1);
    }
    if (local_70[3] != 0) {
      gcoSURF_Unlock(param_2);
    }
    if (bVar1) {
      FUN_00028d54(0);
    }
  }
  gcoOS_DebugStatus2Name(iVar7);
LAB_00021e1c:
  DAT_00055534 = DAT_00055534 + 1;
  return iVar7;
}
