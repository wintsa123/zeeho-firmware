// 功能：功能未能确认；可见对 gckOS_GetProcessID、gckOS_GetThreadID 的调用。
// 名称：gckHARDWARE_SetPowerManagementState
// 地址：0xc057f878
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_SetPowerManagementState(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  iStack_44 = 0;
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      if (param_2 != 0) {
        return 0;
      }
      uVar13 = 1;
      bVar3 = true;
      bVar1 = false;
      bVar8 = false;
      bVar2 = false;
    }
    else {
      bVar8 = false;
      uVar13 = 1;
      bVar2 = false;
      bVar3 = true;
      bVar1 = false;
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    uVar13 = 0;
    param_2 = 3;
    bVar1 = false;
    bVar8 = false;
    bVar2 = false;
    bVar3 = false;
    break;
  case 5:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    uVar13 = 0;
    param_2 = 1;
    bVar1 = false;
    bVar8 = false;
    bVar2 = false;
    bVar3 = false;
    break;
  case 6:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    uVar13 = 1;
    bVar3 = false;
    bVar8 = true;
    param_2 = 2;
    bVar1 = true;
    bVar2 = false;
    break;
  case 7:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    uVar13 = 1;
    bVar3 = false;
    bVar8 = true;
    param_2 = 3;
    bVar1 = true;
    bVar2 = false;
    break;
  case 8:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    uVar13 = 1;
    bVar3 = false;
    bVar8 = true;
    bVar1 = true;
    param_2 = 1;
    bVar2 = false;
    break;
  case 9:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    bVar8 = true;
    uVar13 = 0;
    bVar1 = true;
    param_2 = 1;
    bVar2 = false;
    bVar3 = false;
    break;
  case 10:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    uVar13 = 1;
    bVar3 = false;
    bVar8 = true;
    param_2 = 1;
    bVar1 = true;
    bVar2 = true;
    break;
  case 0xb:
    bVar8 = false;
    uVar13 = 1;
    bVar1 = false;
    param_2 = 0;
    bVar2 = false;
    bVar3 = false;
    break;
  default:
    if (*(int *)(param_1 + 0x5e4) == 0) {
      return 0;
    }
    bVar8 = false;
    uVar13 = 1;
    bVar2 = false;
    bVar3 = false;
    bVar1 = false;
  }
  uVar10 = *(undefined4 *)(param_1 + 8);
  iVar11 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  uVar5 = gckOS_GetProcessID(&iStack_3c);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar5 = gckOS_GetThreadID(&iStack_38);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (bVar1) {
    iVar6 = gckOS_AcquireMutex(uVar10,*(undefined4 *)(param_1 + 0x88),0);
    if (iVar6 != -0xf) goto LAB_c057f8fe;
    if ((*(int *)(param_1 + 0x8c) == iStack_3c) && (*(int *)(param_1 + 0x90) == iStack_38)) {
      return 0;
    }
    if (param_2 != 0) {
      return 0xffffffeb;
    }
    uVar5 = gckOS_AcquireMutex(uVar10,*(undefined4 *)(param_1 + 0x88),0xffffffff);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    uVar5 = *(uint *)(&DAT_c06ee4f8 + *(int *)(param_1 + 0x94) * 0x10);
    *(int *)(param_1 + 0x8c) = iStack_3c;
    *(int *)(param_1 + 0x90) = iStack_38;
LAB_c057fcbc:
    uStack_50 = (*(uint *)(param_1 + 0xd0) & 0x7f) << 2 | 0x200;
LAB_c057f948:
    if (bVar2) {
      uVar7 = gckOS_GetTicks(&iStack_40);
      if (((int)uVar7 < 0) ||
         (uVar7 = gckOS_TicksAfter(*(undefined4 *)(param_1 + 0xc4),iStack_40,&iStack_44),
         (int)uVar7 < 0)) goto LAB_c057fb44;
      if ((iStack_44 != 0) || (*(uint *)(param_1 + 0x94) < 2)) goto LAB_c057fc4a;
    }
    if (uVar5 != 0) {
      bVar8 = bVar3;
      if (bVar3) {
        if (param_2 - 1U < 3) {
          uVar7 = gckOS_TryAcquireSemaphore(uVar10,*(undefined4 *)(param_1 + 0xa8));
          if (uVar7 != 0) {
            if (((uint)(uVar7 != 0xfffffff1) & uVar7 >> 0x1f) != 0) goto LAB_c057fb44;
            goto LAB_c057f988;
          }
        }
        else {
LAB_c057f988:
          bVar8 = false;
        }
        if ((uVar5 & 0x80) == 0) {
          bVar2 = false;
        }
        else {
          uVar7 = gckOS_AcquireSemaphore(uVar10,*(undefined4 *)(iVar11 + 0x34));
          if ((int)uVar7 < 0) goto LAB_c057fb34;
          uVar5 = uVar5 & 0xffffff7f;
          bVar2 = bVar3;
        }
LAB_c057f998:
        if ((uVar5 & 0x401) != 0) {
          uVar7 = gckOS_SetGPUPower(uVar10,*(undefined4 *)(param_1 + 0xc),1);
          if (-1 < (int)uVar7) {
            *(undefined4 *)(param_1 + 0xa0) = 1;
            *(undefined4 *)(param_1 + 0xa4) = 1;
            while (uVar7 = _IsGPUPresent(param_1), uVar7 == 0xffffffea) {
              uVar5 = uVar5 | 9;
              uVar7 = gckOS_SetGPUPower(uVar10,*(undefined4 *)(param_1 + 0xc),0);
              if ((int)uVar7 < 0) goto LAB_c057fb26;
              *(undefined4 *)(param_1 + 0xa0) = 0;
              *(undefined4 *)(param_1 + 0xa4) = 0;
              gckOS_Delay(uVar10,1);
              uVar7 = gckOS_SetGPUPower(uVar10,*(undefined4 *)(param_1 + 0xc),1);
              if ((int)uVar7 < 0) goto LAB_c057fb26;
              *(undefined4 *)(param_1 + 0xa0) = 1;
              *(undefined4 *)(param_1 + 0xa4) = 1;
            }
            if (-1 < (int)uVar7) goto LAB_c057f9a4;
          }
          goto LAB_c057fb26;
        }
LAB_c057f9a4:
        if ((uVar13 & uVar5 >> 1) == 0) {
LAB_c057f9ac:
          if ((uVar5 & 0x80) != 0) {
            uVar7 = gckOS_AcquireSemaphore(uVar10,*(undefined4 *)(iVar11 + 0x34));
            if ((int)uVar7 < 0) goto LAB_c057fb26;
            bVar2 = true;
          }
          if (((uVar5 & 4) == 0) ||
             ((uVar7 = gckCOMMAND_Stop(iVar11,0), -1 < (int)uVar7 &&
              ((*(code **)(param_1 + 0xb0) == (code *)0x0 ||
               (uVar7 = (**(code **)(param_1 + 0xb0))(*(undefined4 *)(param_1 + 0xb4)),
               -1 < (int)uVar7)))))) {
            if ((uVar5 & 0x100) == 0) {
LAB_c057fa2c:
              if ((*(int *)(param_1 + 0xa0) != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
                if ((*(int *)(param_1 + 0x24) << 0x11 < 0) && (*(int *)(param_1 + 0x18) << 0x1d < 0)
                   ) {
                  if ((*(int *)(param_1 + 0x10) != 0x1000) ||
                     ((*(int *)(param_1 + 0x14) != 0x5040 && (*(int *)(param_1 + 0x14) != 0x5039))))
                  goto LAB_c057fa52;
                }
                else if (((*(int *)(param_1 + 0x10) != 0x1000) &&
                         ((uVar5 & 0x300) != 0 && *(int *)(param_1 + 0x10) == 0x4000)) &&
                        ((*(int *)(param_1 + 0x14) == 21000 || (*(int *)(param_1 + 0x14) == 0x5222))
                        )) {
                  uStack_50 = uStack_50 & 0xfffffffd;
                }
                uVar7 = gckOS_WriteRegisterEx(uVar10,*(undefined4 *)(param_1 + 0xc),0,uStack_50);
                if (((int)uVar7 < 0) ||
                   (uVar7 = gckOS_WriteRegisterEx
                                      (uVar10,*(undefined4 *)(param_1 + 0xc),0,
                                       uStack_50 & 0xfffffdff), (int)uVar7 < 0)) goto LAB_c057fb26;
              }
LAB_c057fa52:
              if (((uVar5 & 0x20) == 0) || (uVar7 = gckOS_Delay(uVar10,0), -1 < (int)uVar7)) {
                if ((uVar5 & 1) != 0) {
                  uVar7 = gckHARDWARE_InitializeHardware(param_1);
                  if ((int)uVar7 < 0) goto LAB_c057fb26;
                  *(undefined4 *)(iVar11 + 0x70) = 0;
                }
                if ((uVar5 & 0x300) != 0) {
                  uVar12 = ((uVar5 ^ 0x100) & 0x1ff) >> 8;
                  uVar13 = ((uVar5 ^ 0x200) & 0x3ff) >> 9;
                  uVar7 = gckOS_SetGPUPower(uVar10,*(undefined4 *)(param_1 + 0xc),uVar13,uVar12);
                  if ((int)uVar7 < 0) goto LAB_c057fb26;
                  *(uint *)(param_1 + 0xa0) = uVar13;
                  *(uint *)(param_1 + 0xa4) = uVar12;
                }
                bVar1 = false;
                bVar4 = bVar1;
                if ((uVar5 & 8) != 0) {
                  uVar7 = gckCOMMAND_Start(iVar11);
                  if ((int)uVar7 < 0) goto LAB_c057fb26;
                  if (*(code **)(param_1 + 0xac) == (code *)0x0) {
                    bVar1 = true;
                    bVar4 = false;
                  }
                  else {
                    uVar7 = (**(code **)(param_1 + 0xac))(*(undefined4 *)(param_1 + 0xb4));
                    if ((int)uVar7 < 0) {
                      gckCOMMAND_Stop(iVar11,0);
                      goto LAB_c057fb26;
                    }
                    bVar1 = true;
                    bVar4 = bVar1;
                  }
                }
                if ((uVar5 & 0x10) == 0) {
LAB_c057fa94:
                  iVar6 = *(int *)(param_1 + 0x94);
                  gckOS_GetProfileTick(&uStack_30);
                  iVar6 = param_1 + iVar6 * 8;
                  uVar13 = *(uint *)(param_1 + 0x630);
                  iVar9 = *(int *)(param_1 + 0x634);
                  *(uint *)(param_1 + 0x630) = uStack_30;
                  *(int *)(param_1 + 0x634) = iStack_2c;
                  uVar5 = *(uint *)(iVar6 + 0x638);
                  uVar7 = uVar5 - uVar13;
                  *(uint *)(iVar6 + 0x638) = uVar7 + uStack_30;
                  *(uint *)(iVar6 + 0x63c) =
                       ((*(int *)(iVar6 + 0x63c) - iVar9) - (uint)(uVar5 < uVar13)) +
                       iStack_2c + (uint)CARRY4(uVar7,uStack_30);
                  *(int *)(param_1 + 0x94) = param_2;
                  uVar7 = gckOS_GetTicks(&iStack_40);
                  if (-1 < (int)uVar7) {
                    *(int *)(param_1 + 0xc4) = iStack_40 + *(int *)(param_1 + 200);
                    if (param_2 - 2U < 2) {
                      gckOS_StartTimer(uVar10,*(undefined4 *)(param_1 + 0xcc));
                    }
                    else {
                      gckOS_StopTimer();
                    }
                    uVar7 = gckOS_ReleaseMutex(uVar10,*(undefined4 *)(param_1 + 0x88));
                    if (-1 < (int)uVar7) {
                      return 0;
                    }
                  }
                }
                else {
                  uVar7 = gckOS_ReleaseSemaphore(uVar10,*(undefined4 *)(iVar11 + 0x34));
                  if (-1 < (int)uVar7) {
                    if (!bVar3) {
                      bVar2 = bVar3;
                      goto LAB_c057fa94;
                    }
                    uVar7 = gckOS_TryAcquireSemaphore(uVar10,*(undefined4 *)(param_1 + 0xa8));
                    if (((uint)(uVar7 != 0xfffffff1) & uVar7 >> 0x1f) == 0) {
                      uVar7 = gckOS_ReleaseSemaphore(uVar10,*(undefined4 *)(param_1 + 0xa8));
                      bVar2 = false;
                      if (-1 < (int)uVar7) {
                        bVar8 = false;
                        goto LAB_c057fa94;
                      }
                    }
                    else {
                      bVar2 = false;
                    }
                  }
                }
                if (bVar1) {
                  gckCOMMAND_Stop(iVar11,0);
                }
                if (bVar4) {
                  (**(code **)(param_1 + 0xb0))(*(undefined4 *)(param_1 + 0xb4));
                }
              }
            }
            else if (((*(int *)(param_1 + 0xa0) != 0) ||
                     ((uVar7 = gckOS_SetGPUPower(uVar10,*(undefined4 *)(param_1 + 0xc),1),
                      -1 < (int)uVar7 &&
                      ((((*(undefined4 *)(param_1 + 0xa0) = 1, *(int *)(param_1 + 0x24) << 0x11 < 0
                         && (*(int *)(param_1 + 0x18) << 0x1d < 0)) &&
                        ((*(int *)(param_1 + 0x10) != 0x1000 ||
                         ((*(int *)(param_1 + 0x14) != 0x5039 &&
                          (*(int *)(param_1 + 0x14) != 0x5040)))))) ||
                       ((uVar7 = gckOS_WriteRegisterEx
                                           (uVar10,*(undefined4 *)(param_1 + 0xc),0,0x300),
                        -1 < (int)uVar7 &&
                        (uVar7 = gckOS_WriteRegisterEx
                                           (uVar10,*(undefined4 *)(param_1 + 0xc),0,0x100),
                        -1 < (int)uVar7)))))))) &&
                    ((uVar7 = gckCOMMAND_Start(iVar11), -1 < (int)uVar7 &&
                     (uVar7 = _FlushCache(param_1,iVar11), -1 < (int)uVar7)))) {
              gckOS_Delay(0,1);
              uVar7 = gckCOMMAND_Stop(iVar11,0);
              if (-1 < (int)uVar7) {
                uVar5 = uVar5 | 0x200;
                goto LAB_c057fa2c;
              }
            }
          }
        }
        else if (bVar3) {
LAB_c057fcf0:
          if (bVar1) {
            uVar7 = gckHARDWARE_QueryIdle(param_1,&iStack_34);
            if (-1 < (int)uVar7) {
              if (iStack_34 != 0) goto LAB_c057f9ac;
              uVar7 = 0xb;
            }
          }
          else {
            uVar7 = gckCOMMAND_EnterCommit(iVar11,1);
            if (-1 < (int)uVar7) {
              iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x10);
              if (iVar6 == 0) {
                iVar6 = 0;
                if ((*(uint *)(param_1 + 0x30) & 0x4000) == 0) {
                  iVar6 = 0x10;
                }
                iVar6 = iVar6 + 0x10;
              }
              else if (iVar6 == 1) {
                if ((*(uint *)(param_1 + 0x30) & 0x4000) == 0) {
                  iVar6 = 0x18;
                }
                else {
                  iVar6 = 8;
                }
              }
              else if ((*(uint *)(param_1 + 0x30) & 0x4000) == 0) {
                iVar6 = 0x10;
              }
              else {
                iVar6 = 0;
              }
              uVar7 = gckCOMMAND_Reserve(iVar11,iVar6 + 0x18,&uStack_48,&iStack_34);
              if (((((int)uVar7 < 0) ||
                   (uVar7 = gckHARDWARE_Flush(param_1,0x2f,uStack_48,&iStack_34), (int)uVar7 < 0))
                  || (uVar7 = gckCOMMAND_Execute(iVar11,iVar6 + 0x18), (int)uVar7 < 0)) ||
                 (uVar7 = gckCOMMAND_ExitCommit(iVar11,1), (int)uVar7 < 0)) {
                gckCOMMAND_ExitCommit(iVar11,1);
              }
              else {
                uVar7 = gckCOMMAND_Stall(iVar11,1);
                if (-1 < (int)uVar7) goto LAB_c057f9ac;
              }
            }
          }
        }
        else {
          uVar7 = gckOS_AtomGet(uVar10,*(undefined4 *)(iVar11 + 0x90),&uStack_30);
          if (-1 < (int)uVar7) {
            if ((int)uStack_30 < 1) goto LAB_c057fcf0;
            if (bVar1) {
              uVar7 = 0xb;
            }
            else {
              uVar7 = 0xfffffff2;
            }
          }
        }
LAB_c057fb26:
        if (bVar2) {
          gckOS_ReleaseSemaphore(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar11 + 0x34));
        }
LAB_c057fb34:
        if (!bVar8) goto LAB_c057fb44;
      }
      else {
        uVar7 = gckOS_TryAcquireSemaphore(uVar10,*(undefined4 *)(param_1 + 0xa8));
        if (uVar7 != 0xfffffff1) {
          if ((int)uVar7 < 0) goto LAB_c057fb44;
LAB_c057fd30:
          uVar7 = gckOS_ReleaseSemaphore(uVar10,*(undefined4 *)(param_1 + 0xa8));
          if (-1 < (int)uVar7) {
            bVar8 = false;
            bVar2 = false;
            goto LAB_c057f998;
          }
          goto LAB_c057fb34;
        }
        if (param_2 - 2U < 2) {
          uVar7 = 0xffffffeb;
          goto LAB_c057fb44;
        }
        uVar7 = gckOS_ReleaseMutex(uVar10,*(undefined4 *)(param_1 + 0x88));
        if ((int)uVar7 < 0) goto LAB_c057fb44;
        uVar5 = gckOS_AcquireSemaphore(uVar10,*(undefined4 *)(param_1 + 0xa8));
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        uVar5 = gckOS_AcquireMutex(uVar10,*(undefined4 *)(param_1 + 0x88),0xffffffff);
        if ((int)uVar5 < 0) {
          gckOS_ReleaseSemaphore(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xa8));
          return uVar5;
        }
        uVar5 = *(uint *)(&DAT_c06ee4f8 + (param_2 + *(int *)(param_1 + 0x94) * 4) * 4);
        bVar8 = true;
        if (uVar5 != 0) goto LAB_c057fd30;
        uVar7 = gckOS_ReleaseSemaphore(uVar10,*(undefined4 *)(param_1 + 0xa8));
        if (-1 < (int)uVar7) goto LAB_c057fc4a;
      }
      gckOS_ReleaseSemaphore(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xa8));
      goto LAB_c057fb44;
    }
  }
  else {
    uVar5 = gckOS_AcquireMutex(uVar10,*(undefined4 *)(param_1 + 0x88),0xffffffff);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
LAB_c057f8fe:
    uVar5 = *(uint *)(&DAT_c06ee4f8 + (param_2 + *(int *)(param_1 + 0x94) * 4) * 4);
    uStack_50 = (&DAT_c06ee538)[param_2];
    *(int *)(param_1 + 0x8c) = iStack_3c;
    *(int *)(param_1 + 0x90) = iStack_38;
    if (param_2 == 0) goto LAB_c057fcbc;
    if (param_2 != 3) goto LAB_c057f948;
    if (*(int *)(param_1 + 0x94) != 1) {
      bVar8 = false;
    }
    if (!bVar8) {
      uStack_50 = 0x207;
      goto LAB_c057f948;
    }
  }
LAB_c057fc4a:
  uVar7 = gckOS_ReleaseMutex(uVar10,*(undefined4 *)(param_1 + 0x88));
  if (-1 < (int)uVar7) {
    return 0;
  }
LAB_c057fb44:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88));
  return uVar7;
}
