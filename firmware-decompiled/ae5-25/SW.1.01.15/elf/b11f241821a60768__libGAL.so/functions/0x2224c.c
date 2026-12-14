// 功能：实现 gcoSURF_FilterBlit：处理相关业务逻辑；调用 block、gcoOS_DebugStatus2Name、gcoHAL_Get2DEngine、gcoSURF_QueryFormat、FUN_0002ef10，操作全局量 DAT_00055534、LAB_000222e8，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_FilterBlit
// 地址：0x2224c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000222b4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int gcoSURF_FilterBlit(int *param_1,int *param_2,int *param_3,int *param_4,int ****param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_b8;
  uint local_b4;
  uint local_ac;
  int local_9c;
  undefined4 local_98;
  uint local_94;
  int local_90 [2];
  int local_88 [2];
  int local_80 [6];
  int ****local_68;
  int ****local_64;
  int ***local_60;
  int ***local_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int ****local_38;
  int ****local_34;
  int ***local_30;
  int ***pppiStack_2c;

  local_80[1] = 0;
  DAT_00055534 = DAT_00055534 + 1;
  local_80[0] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_9c = 0;
  local_98 = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  if (param_1 == (int *)0x0 || param_2 == (int *)0x0) {
    iVar8 = -1;
    gcoOS_DebugStatus2Name();
    goto LAB_000222e8;
  }
  if ((*param_1 == 0x46525553) && (*param_2 == 0x46525553)) {
    iVar8 = gcoHAL_Get2DEngine(0,&local_98);
    if (iVar8 < 0) {
      bVar2 = false;
    }
    else {
      if (param_3 == (int *)0x0) {
        param_3 = param_1 + 6;
      }
      if (param_4 == (int *)0x0) {
        param_4 = param_2 + 6;
      }
      if (param_5 == (int ****)0x0) {
        local_68 = param_5;
        local_5c = (int ***)(param_4[3] - param_4[1]);
        local_60 = (int ***)(param_4[2] - *param_4);
        local_64 = param_5;
        param_5 = (int ****)&local_68;
      }
      iVar8 = gcoSURF_QueryFormat(param_1[4],local_90);
      if ((iVar8 < 0) || (iVar8 = gcoSURF_QueryFormat(param_2[4],local_88), iVar8 < 0)) {
LAB_00022322:
        bVar2 = false;
      }
      else {
        if ((param_1[0x11] == 0) && (param_2[0x11] == 0)) {
          bVar2 = false;
          bVar3 = false;
          bVar4 = false;
        }
        else if ((*(byte *)(local_88[0] + 0x10) < *(byte *)(local_90[0] + 0x10)) ||
                (*(int *)(local_90[0] + 8) == 0x1195)) {
          iVar8 = FUN_0002ef10(0,0x30);
          if (iVar8 == 0) {
            iVar8 = FUN_0002ef10(0,1);
            if (iVar8 == 0) {
              bVar2 = true;
              bVar4 = false;
              bVar3 = false;
            }
            else {
              bVar4 = true;
              bVar2 = false;
              bVar3 = false;
            }
          }
          else {
            iVar8 = gco2D_EnableDither(local_98);
            if (iVar8 < 0) goto LAB_00022322;
            bVar2 = false;
            bVar4 = false;
            bVar3 = true;
          }
        }
        else {
          bVar2 = false;
          bVar3 = false;
          bVar4 = false;
        }
        if ((((param_1[0xf] != 0) || (param_2[0xf] != 0)) &&
            (iVar8 = FUN_0002ef10(0,0x33), iVar8 == 0)) ||
           ((local_ac = 0, bVar4 &&
            ((((int)param_5[2] - (int)*param_5 & 0xfU) != 0 ||
             (local_ac = (int)param_5[3] - (int)param_5[1] & 3, local_ac != 0)))))) {
          local_ac = 1;
        }
        iVar8 = gcoSURF_Lock(param_2,0,local_80 + 3);
        if ((iVar8 < 0) || (iVar8 = gcoSURF_Lock(param_1,0,local_80), iVar8 < 0)) {
          iVar5 = -1;
          local_b8 = -1;
        }
        else if (bVar4 || local_ac != 0) {
          local_58 = *param_3;
          iStack_54 = param_3[1];
          iStack_50 = param_3[2];
          iStack_4c = param_3[3];
          iVar5 = param_1[0xf];
          local_48 = *param_4;
          local_44 = param_4[1];
          local_40 = param_4[2];
          local_3c = param_4[3];
          local_68 = (int ****)*param_5;
          local_64 = (int ****)param_5[1];
          local_60 = param_5[2];
          local_5c = param_5[3];
          local_b8 = param_2[0xf];
          iVar8 = iVar5;
          if (local_ac == 0) {
LAB_00022500:
            iVar8 = gco2D_FilterBlitEx(local_98,param_1[0x21],param_1[0x13],param_1[0x22],
                                       param_1[0x19],param_1[0x23],param_1[0x1a],param_1[4],iVar8,
                                       param_1[10],param_1[0xb],&local_58,
                                       *(undefined4 *)(local_9c + 0x7c),
                                       *(undefined4 *)(local_9c + 0x44),
                                       *(undefined4 *)(local_9c + 8),
                                       *(undefined4 *)(local_9c + 0x34),
                                       *(undefined4 *)(local_9c + 0x20),
                                       *(undefined4 *)(local_9c + 0x24),&local_38,&local_68);
            if (-1 < iVar8) {
              local_38 = local_68;
              local_34 = local_64;
              local_30 = local_60;
              pppiStack_2c = local_5c;
              if (local_ac != 0) {
                if (bVar4) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = local_9c;
                }
                local_94 = 0xffffffff;
                local_68 = (int ****)((int)local_68 + local_48);
                local_60 = (int ***)((int)local_60 + local_48);
                local_64 = (int ****)((int)local_64 + local_44);
                local_5c = (int ***)((int)local_5c + local_44);
                iVar8 = FUN_0002ef10(0,0x34);
                if (iVar8 == 0) {
                  local_94 = param_2[0xf];
                  iVar8 = gcsRECT_RelativeRotation(*(undefined4 *)(iVar6 + 0x34),&local_94);
                  uVar1 = 0;
                  if (-1 < iVar8) {
                    uVar7 = uVar1;
                    if (local_94 == 2) {
                      local_b4 = local_ac;
                      local_94 = uVar1;
                    }
                    else {
                      local_b4 = 0;
                      if (local_94 < 3) {
                      }
                      else {
                        if (local_94 != 3) {
                          iVar8 = -0xd;
                          goto LAB_000223b2;
                        }
                        uVar7 = 1;
                        local_94 = uVar1;
                      }
                    }
                    iVar8 = gcsRECT_Rotate(&local_38,*(undefined4 *)(iVar6 + 0x34),uVar7,
                                           *(undefined4 *)(iVar6 + 0x20),
                                           *(undefined4 *)(iVar6 + 0x24));
                    if ((-1 < iVar8) &&
                       (iVar8 = gcsRECT_Rotate(&local_68,param_2[0xf],local_94,param_2[10],
                                               param_2[0xb]), -1 < iVar8)) {
                      *(uint *)(iVar6 + 0x34) = uVar7;
                      param_2[0xf] = local_94;
                      if (local_b4 == 0) goto LAB_000225b8;
                      iVar8 = gco2D_SetBitBlitMirror(local_98,1);
                      if (-1 < iVar8) goto LAB_000225bc;
                    }
                  }
                }
                else {
LAB_000225b8:
                  local_b4 = 0;
LAB_000225bc:
                  iVar8 = gco2D_SetClipping(local_98,&local_68);
                  if (((((-1 < iVar8) &&
                        (iVar8 = gco2D_SetColorSourceEx
                                           (local_98,*(undefined4 *)(iVar6 + 0x7c),
                                            *(undefined4 *)(iVar6 + 0x44),*(undefined4 *)(iVar6 + 8)
                                            ,*(undefined4 *)(iVar6 + 0x34),
                                            *(undefined4 *)(iVar6 + 0x20),
                                            *(undefined4 *)(iVar6 + 0x24),0,0,0), -1 < iVar8)) &&
                       (iVar8 = gco2D_SetSource(local_98,&local_38), -1 < iVar8)) &&
                      ((iVar8 = gco2D_SetTargetEx(local_98,param_2[0x21],param_2[0x13],param_2[0xf],
                                                  param_2[10],param_2[0xb]), -1 < iVar8 &&
                       (iVar8 = gco2D_Blit(local_98,1,&local_68,0xcc,0xcc,param_2[4]), -1 < iVar8)))
                      ) && (local_b4 != 0)) {
                    iVar8 = gco2D_SetBitBlitMirror(local_98,0,0);
                  }
                }
              }
            }
          }
          else if (iVar5 == 0) {
LAB_000224c0:
            local_38 = (int ****)0x0;
            pppiStack_2c = (int ***)(local_3c - local_44);
            local_30 = (int ***)(local_40 - local_48);
            local_34 = (int ****)0x0;
            if (bVar4) {
              iVar8 = 0xd4;
            }
            else {
              iVar8 = param_2[4];
            }
            iVar8 = FUN_0002883c(0,local_30,pppiStack_2c,iVar8,param_2[0x7a],&local_9c);
            if (-1 < iVar8) {
              *(undefined4 *)(local_9c + 0x34) = 0;
              iVar8 = param_1[0xf];
              goto LAB_00022500;
            }
          }
          else {
            param_1[0xf] = 0;
            iVar8 = gcsRECT_RelativeRotation(iVar5,param_2 + 0xf);
            if ((-1 < iVar8) &&
               (iVar8 = gcsRECT_Rotate(&local_58,iVar5,0,param_1[10],param_1[0xb]), -1 < iVar8)) {
              local_68 = (int ****)((int)local_68 + local_48);
              local_60 = (int ***)(local_48 + (int)local_60);
              local_64 = (int ****)((int)local_64 + local_44);
              local_5c = (int ***)(local_44 + (int)local_5c);
              iVar8 = gcsRECT_Rotate(&local_68,local_b8,param_2[0xf],param_2[10],param_2[0xb]);
              if ((-1 < iVar8) &&
                 (iVar8 = gcsRECT_Rotate(&local_48,local_b8,param_2[0xf],param_2[10],param_2[0xb]),
                 -1 < iVar8)) {
                local_68 = (int ****)((int)local_68 - local_48);
                local_60 = (int ***)((int)local_60 - local_48);
                local_64 = (int ****)((int)local_64 - local_44);
                local_5c = (int ***)((int)local_5c - local_44);
                goto LAB_000224c0;
              }
            }
          }
        }
        else {
          iVar8 = gco2D_FilterBlitEx(local_98,param_1[0x21],param_1[0x13],param_1[0x22],
                                     param_1[0x19],param_1[0x23],param_1[0x1a],param_1[4],
                                     param_1[0xf],param_1[10],param_1[0xb],param_3,param_2[0x21],
                                     param_2[0x13],param_2[4],param_2[0xf],param_2[10],param_2[0xb],
                                     param_4,param_5);
          iVar5 = -1;
          local_b8 = -1;
        }
LAB_000223b2:
        if (bVar3) {
          gco2D_EnableDither(local_98,0);
        }
        if (iVar5 != -1) {
          param_1[0xf] = iVar5;
        }
        if (local_b8 != -1) {
          param_2[0xf] = local_b8;
        }
      }
    }
    if (local_80[0] != 0) {
      gcoSURF_Unlock(param_1);
    }
    if (local_80[3] != 0) {
      gcoSURF_Unlock(param_2);
    }
    if (local_9c != 0) {
      FUN_00028a74(0);
    }
    if (bVar2) {
      iVar8 = 0x11;
    }
  }
  else {
    iVar8 = -2;
  }
  gcoOS_DebugStatus2Name(iVar8);
LAB_000222e8:
  DAT_00055534 = DAT_00055534 + 1;
  return iVar8;
}
