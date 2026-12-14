// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02dc923a、FUN_ram_02dc97a2、FUN_ram_02d19e24、SOBJ_GetStrmBufptr，使用字符串 "[PE FILE ERR] Call SOBJ_GetStrmBufptr() Fail …"，并访问全局量 LAB_ram_02dbd4a0，按多分支选择处理路径。
// 名称：FUN_ram_02dbd3fc
// 地址：0x2dbd3fc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbd3fc(int *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  undefined4 extraout_a1_01;
  undefined4 extraout_a1_02;
  undefined4 extraout_a1_03;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  undefined8 uVar10;
  int local_5c [3];
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;

  local_5c[1] = 0;
  param_1[0x89] = 0;
  param_1[0x34] = 0x14;
  if (*param_1 == 8) {
LAB_ram_02dbd4a0:
    if (param_1 != (int *)0x0) {
      FUN_ram_02d10b6c(param_1 + 0x1fb,0,0x28);
      param_1[0x205] = 0;
      param_1[0x206] = 0;
      param_1[0x207] = 0;
    }
    param_1[0x2c] = 1;
    bVar1 = false;
  }
  else {
    iVar2 = FUN_ram_02dc923a(*param_1,param_1 + 0x86,param_1[6],param_1 + 0x12,0x75c00,param_1[0x36]
                             ,param_1[0x37]);
    if (iVar2 == 0) {
      param_1[0x87] = 0;
      param_1[0x88] = 0;
      iVar2 = FUN_ram_02dc97a2(param_1[0x86],param_1 + 0x87,param_1 + 0x88);
      if (-1 < iVar2) {
        iVar2 = FUN_ram_02d19e24(param_1[0x87]);
        param_1[0x87] = iVar2;
        goto LAB_ram_02dbd4a0;
      }
      pcVar3 = "[PE FILE ERR] Call SOBJ_GetStrmBufptr() Fail at %d of %s().\n";
      uVar5 = 0x992;
    }
    else {
      pcVar3 = "[PE FILE ERR] Call SOBJ_Initialization() Fail at %d of %s().\n";
      uVar5 = 0x98a;
    }
    FUN_ram_02e6869e(pcVar3,uVar5,"_PE_FILE_Initialization");
    FUN_ram_02e6869e("[PE FILE ERR] Call _PE_FILE_Initialization() Fail at %d of %s().\n",0x9c3,
                     "PE_FILE_MainRoutine");
    bVar1 = true;
  }
  if (bVar1) {
LAB_ram_02dbe392:
    if ((param_1[0x86] != 0) && (iVar2 = FUN_ram_02dc929a(), iVar2 == 0)) {
      iVar2 = FUN_ram_02dc96e0(param_1[0x86]);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Set_SOBJData_NULL() Fail at %d of %s().\n",0x9fd,
                         "PE_FILE_MainRoutine");
      }
      param_1[0x86] = 0;
      param_1[0x87] = 0;
      param_1[0x13] = 0;
    }
    iVar4 = param_1[0x12];
    iVar2 = FUN_ram_02db25b0(param_1,local_5c + 1);
    if (iVar4 != iVar2) {
      FUN_ram_02d1b5be(param_1[0x12]);
    }
    FUN_ram_02dc4f70(param_1 + 0x12);
    param_1[0x12] = 0;
    param_1[0x8b] = 0;
    if (bVar1) {
      param_1[0x2c] = -1;
    }
    else {
      FUN_ram_02db3b32(param_1);
    }
    FUN_ram_02d1a134();
    return;
  }
LAB_ram_02dbd4d0:
  do {
    iVar4 = FUN_ram_02d1ab72(param_1[6],&local_40,8,0xffffffff);
    iVar2 = local_3c;
  } while (iVar4 != 0);
  uVar8 = local_40 & 0x7fff0000;
  if (uVar8 != 0x20000) {
    if (uVar8 == 0x100000) goto LAB_ram_02dbde98;
    if (uVar8 != 0x10000) {
      pcVar3 = "[PE FILE ERR] Error Message Type\n";
      goto LAB_ram_02dbd7bc;
    }
    uVar8 = local_40 & 0xffff;
    iVar2 = param_1[0x170];
    local_5c[2] = iVar4;
    switch(uVar8) {
    case 1:
      if ((*(uint *)(iVar2 + 0x4c) & 0x400) == 0) {
        if (((param_1[0x164] != 0) && (param_1[1] != 2)) &&
           (iVar2 = FUN_ram_02dbcdc4(param_1), iVar2 < 0)) {
LAB_ram_02dbd568:
          FUN_ram_02db7978(param_1);
        }
      }
      else {
        iVar2 = FUN_ram_02d8174a(param_1[0x11]);
        if (iVar2 != 0) {
          pcVar3 = "avd dec program end fail.\n";
          break;
        }
      }
      goto LAB_ram_02dbd4d0;
    case 2:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_PLAYBACK_DONE Received\n");
      param_1[0x255] = 0;
      *(undefined1 *)(param_1 + 0x256) = 0;
      do {
        param_1[0x15a] = 0;
        param_1[0x15b] = 0;
        if (local_5c[2] == 0) {
          FUN_ram_02db7bbe(param_1,0xe);
        }
        if (((param_1 != (int *)0x0) && (param_1[0x1f6] != 0)) &&
           ((code *)param_1[0x1f7] != (code *)0x0)) {
          (*(code *)param_1[0x1f7])(param_1[0x1f6],0x10000);
        }
        local_5c[2] = FUN_ram_02d1adfc(param_1[0x22],0);
        if (local_5c[2] == 0) {
          if (param_1[1] == 0x100) {
            FUN_ram_02e6869e("[PE FILE]: PE Stop interrupt ProgramEnd case 2\n");
            param_1[1] = 2;
          }
          else {
            if (param_1[0x164] != 0) {
              FUN_ram_02dba5c2(param_1);
            }
            if (param_1[0x170] == 0) {
LAB_ram_02dbd610:
              FUN_ram_02e6869e("[PE FILE] send PE_RESPOND_PLAYBACK_DONE to FMW.\n");
              uVar5 = 1;
            }
            else {
              uVar8 = *(uint *)(param_1[0x170] + 0x4c);
              if ((uVar8 & 0x400) == 0) {
                if ((uVar8 & 0x2000) == 0) {
                  if ((uVar8 & 0x800) == 0) {
                    if ((uVar8 & 0x1000) == 0) goto LAB_ram_02dbd610;
                    FUN_ram_02e6869e(
                                    "[PE FILE] send PE_RESPOND_PLAYBACK_DONE_BY_READ_ERROR_FORCE_STOP to FMW.\n"
                                    );
                    uVar5 = 9;
                  }
                  else {
                    FUN_ram_02e6869e(
                                    "[PE FILE] send PE_RESPOND_PLAYBACK_DONE_BY_READ_ERROR_TIMEOUT to FMW.\n"
                                    );
                    uVar5 = 8;
                  }
                }
                else {
                  FUN_ram_02e6869e(
                                  "[PE FILE] send PE_RESPOND_PLAYBACK_DONE_BY_UNSUPPORT_VIDEO_PROFILE to FMW.\n"
                                  );
                  uVar5 = 10;
                }
              }
              else {
                FUN_ram_02e6869e("[PE FILE] send PE_RESPOND_PLAYBACK_DONE_BY_READ_ERROR to FMW.\n");
                uVar5 = 7;
              }
            }
            FUN_ram_02db7bbe(param_1,uVar5);
          }
        }
        else {
          if (param_1[1] == 0x100) {
            FUN_ram_02e6869e("[PE FILE]: PE Stop interrupt ProgramEnd case 1\n");
            param_1[1] = 2;
            break;
          }
          FUN_ram_02d1aff2(0x14);
        }
      } while (local_5c[2] != 0);
      iVar4 = FUN_ram_02db2476(param_1,0x8000);
      if (iVar4 != 0) {
        FUN_ram_02db24c6(param_1,0x8000);
      }
      *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) & 0xfffffbff;
      if (local_5c[2] == 0) {
        FUN_ram_02d1adb8(param_1[0x22]);
      }
      if (((param_1 != (int *)0x0) && (param_1[0x1f8] != 0)) &&
         ((code *)param_1[0x1f9] != (code *)0x0)) {
        (*(code *)param_1[0x1f9])(param_1[0x1f8],0x10000);
      }
      if (param_1[0x82] != 0) {
        FUN_ram_02d1adb8();
      }
      goto LAB_ram_02dbd4d0;
    case 3:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_READY_TO_JUMP Received\n");
      if (((param_1[0x164] != 0) && (param_1[1] != 2)) &&
         (iVar2 = FUN_ram_02db9712(param_1), iVar2 != 0)) {
        FUN_ram_02db24a0(param_1,0x40);
        if (param_1[0x8b] == 1) {
          param_1[0x8a] = 7;
          FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_READY_TO_JUMP at line %d\n"
                           ,0x61d);
          iVar2 = FUN_ram_02dbcdc4(param_1);
          if (iVar2 < 0) {
            FUN_ram_02db7978(param_1);
          }
          else {
            FUN_ram_02dba668(param_1);
          }
        }
        param_1[0x15a] = 0;
        if (param_1[0x15b] == 1) {
          param_1[0x15b] = 0;
          goto LAB_ram_02dbd8d0;
        }
      }
      goto LAB_ram_02dbd4d0;
    case 4:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_TRICK_PLAY_JUMP Received\n");
      if (((param_1[0x164] == 0) || (param_1[1] == 2)) ||
         (iVar2 = FUN_ram_02db9712(param_1), iVar2 == 0)) goto LAB_ram_02dbd4d0;
      if (param_1[0x15a] == 0) {
        FUN_ram_02db24a0(param_1,0x40);
        if (param_1[0x8b] == 1) {
          param_1[0x8a] = 6;
          FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_TRICK_PLAY_JUMP at line %d\n"
                           ,0x63b);
          param_1[0x15c] = -1;
          iVar2 = FUN_ram_02dbcdc4(param_1);
          if (iVar2 < 0) goto LAB_ram_02dbd568;
          if (((param_1[0x15c] == 0) && (param_1[0x15a] == 0)) && ((char)param_1[0x256] == '\0')) {
            param_1[0x8a] = 9;
            FUN_ram_02dba6a8(param_1);
            iVar2 = FUN_ram_02dbd302(param_1);
            if (iVar2 == 0) {
              param_1[0x15a] = 1;
            }
            else {
              FUN_ram_02dba668(param_1);
            }
          }
          *(undefined1 *)(param_1 + 0x256) = 0;
        }
        goto LAB_ram_02dbd4d0;
      }
      pcVar3 = "@@@@ doing goto now, drop trick play jump @@@@\n";
      break;
    case 5:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_RESYNC_JUMP Received\n");
      iVar2 = FUN_ram_02d7f3c0(param_1[0x11]);
      if (iVar2 != -1) {
        if (((param_1[0x164] != 0) && (param_1[1] != 2)) &&
           (iVar4 = FUN_ram_02db9712(param_1), iVar4 != 0)) {
          if (param_1[0x15a] == 0) {
            FUN_ram_02db24a0(param_1,0x40);
            if (param_1[0x8b] == 1) {
              param_1[0x8a] = 8;
              param_1[0x15c] = -1;
              FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = AVD_MESSAGE_RESYNC_JUMP at line %d\n"
                               ,0x6bb);
              iVar4 = FUN_ram_02dbcdc4(param_1);
              if (iVar4 < 0) {
                FUN_ram_02db7978(param_1);
              }
              else if ((param_1[0x15c] == 0) && (param_1[0x15a] == 0)) {
                iVar4 = FUN_ram_02dbd302(param_1);
                if (iVar4 == 0) {
                  param_1[0x15a] = 1;
                }
                else {
                  FUN_ram_02dba668(param_1);
                }
              }
            }
          }
          else {
            FUN_ram_02e6869e("@@@@ doing goto now, drop trick play jump @@@@\n");
          }
        }
        FUN_ram_02d7f408(iVar2);
        goto LAB_ram_02dbd4d0;
      }
      pcVar3 = "Error,cancel resync jump!\n";
      break;
    case 6:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_READY_TO_CHANGE_AUDIO_STREAM Received\n");
      param_1[0x15b] = 0;
      iVar2 = param_1[0x164];
      if ((iVar2 != 0) && (param_1[1] != 2)) {
        if (((param_1[0x8b] == 1) && ((iVar2 != 0x18 && (iVar2 != 9)))) && (2 < iVar2 - 4U)) {
          FUN_ram_02dba6a8(param_1);
        }
        iVar2 = FUN_ram_02db9766(param_1);
        if (iVar2 == 0) {
          if ((((param_1[0x8b] == 1) && (iVar2 = param_1[0x164], iVar2 != 0x18)) && (iVar2 != 9)) &&
             (2 < iVar2 - 4U)) {
            iVar2 = FUN_ram_02dbd302(param_1);
            if (iVar2 == 0) {
              param_1[0x15a] = 1;
              param_1[0x15b] = 1;
              goto LAB_ram_02dbd4d0;
            }
            FUN_ram_02dba668(param_1);
          }
        }
        else {
          FUN_ram_02e6869e("change audio fail\n");
          FUN_ram_02db9758(param_1);
        }
LAB_ram_02dbd8d0:
        uVar5 = 0x1c;
        goto LAB_ram_02dbe334;
      }
      goto LAB_ram_02dbd4d0;
    case 7:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_READY_TO_CHANGE_SUPIC_STREAM Received\n");
      FUN_ram_02db884c(param_1);
      goto LAB_ram_02dbd4d0;
    case 8:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_PLAYBACK_STOPPED Received\n");
      param_1[0x255] = 0;
      *(undefined1 *)(param_1 + 0x256) = 0;
      param_1[0x15a] = 0;
      param_1[0x15b] = 0;
      FUN_ram_02db2502(param_1);
      goto LAB_ram_02dbd4d0;
    case 9:
      FUN_ram_02e6869e("[PE MSG]: AVD_MESSAGE_INITIALIZED Received\n");
      FUN_ram_02d1adb8(param_1[0x24]);
      uVar5 = 0x23;
      goto LAB_ram_02dbe334;
    default:
      pcVar3 = "[PE MSG ERR]: Unknown Message -> [%d] at line %d!!\n";
      pcVar7 = (char *)0x6d1;
      goto LAB_ram_02dbe37e;
    }
LAB_ram_02dbd7bc:
    FUN_ram_02e6869e(pcVar3);
    goto LAB_ram_02dbd4d0;
  }
  uVar8 = local_40 & 0xffff;
  local_48 = 0;
  local_44 = 0;
  local_50 = 0x800;
  if (param_1 == (int *)0x0) {
    pcVar3 = "[PE FILE ERR] Invalid pPEInstance in %s.\n";
    pcVar7 = "_PE_FILE_InternalEventHandlers";
LAB_ram_02dbde78:
    FUN_ram_02e6869e(pcVar3,pcVar7);
    goto LAB_ram_02dbd4d0;
  }
  switch(uVar8) {
  case 1:
    goto switchD_ram_02dbda16_caseD_1;
  case 2:
    param_1[0x2a] = 0;
    if (((param_1[1] != 1) && (param_1[1] != 2)) && (param_1[0x164] != 0)) {
      FUN_ram_02dbd1fc(param_1);
    }
    iVar2 = param_1[1];
    if (param_1[0x8b] == 2) {
      if ((((iVar2 == 4) || (iVar2 == 8)) || (iVar2 == 0x10)) ||
         ((iVar2 == 0x20 || (iVar2 == 0x40)))) {
        param_1[0x1fa] = 0xfa;
        piVar9 = param_1 + 0x1fb;
        uVar8 = 0;
        do {
          iVar2 = *piVar9;
          piVar9 = piVar9 + 1;
          uVar8 = uVar8 + iVar2;
        } while (piVar9 != param_1 + 0x205);
        uVar6 = param_1[0x206];
        if ((uVar6 == 0) ||
           (param_1[0x207] = (((uVar8 & 0x1fffffff) >> 7) * 1000) / (uVar6 * 0xfa), uVar6 < 10)) {
          param_1[0x206] = uVar6 + 1;
        }
        uVar8 = (param_1[0x205] + 1U) % 10;
        param_1[0x205] = uVar8;
        param_1[uVar8 + 0x1fb] = 0;
      }
      else {
        param_1[0x207] = 0;
      }
      iVar2 = param_1[0x207];
LAB_ram_02dbdb0e:
      param_1[0x30] = iVar2;
    }
    else if (param_1[0x8b] == 1) {
      if (((iVar2 != 4) && (iVar2 != 8)) &&
         ((iVar2 != 0x10 && ((iVar2 != 0x20 && (iVar2 != 0x40)))))) {
        iVar2 = 0;
        goto LAB_ram_02dbdb0e;
      }
      FUN_ram_02dc953e(param_1[0x86],0xfa,param_1 + 0x30);
    }
    if ((((param_1[0x8b] == 1) && (param_1[1] != 1)) && (param_1[1] != 2)) &&
       ((iVar2 = param_1[0x170], iVar2 != 0 && (iVar4 = FUN_ram_02dbc5fa(param_1), iVar4 < 0)))) {
      if ((param_1[0x1f6] != 0) && ((code *)param_1[0x1f7] != (code *)0x0)) {
        (*(code *)param_1[0x1f7])(param_1[0x1f6],0x10000);
      }
      iVar4 = FUN_ram_02d1adfc(param_1[0x22],0);
      if (iVar4 == 0) {
        if (param_1[1] != 0x100) {
          FUN_ram_02e6869e("[PE FILE ERR] PE PERIODIC_TIMER data control error\n");
          if ((*(uint *)(iVar2 + 0x4c) & 0x2000) == 0) {
            *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x400;
          }
          iVar2 = FUN_ram_02dc93c6(param_1[0x86]);
          if (iVar2 != 0) {
            FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Stop() Fail at %d of %s()\n",0x725,
                             "_PE_FILE_InternalEventHandlers");
          }
          iVar2 = FUN_ram_02d8174a(param_1[0x11]);
          if (iVar2 != 0) {
            FUN_ram_02e6869e("[PE FILE ERR] Call AVD_AVDec_ProgramEnd() Fail at %d of %s()\n",0x72a,
                             "_PE_FILE_InternalEventHandlers");
          }
        }
        FUN_ram_02d1adb8(param_1[0x22]);
      }
      else if (param_1[1] != 0x100) {
        FUN_ram_02d1aff2(1);
      }
      goto LAB_ram_02dbe2ec;
    }
    goto LAB_ram_02dbd4d0;
  case 3:
    FUN_ram_02e6869e("[PE MSG]: Receive PE_INTERNAL_ON_ENTERING_PLAYBACKMODE\n");
    if (param_1[0x8b] == 1) {
      if (param_1[0x89] != 1) {
        local_5c[0] = FUN_ram_02dc98a0(param_1[0x8d],extraout_a1,0,0);
        iVar2 = FUN_ram_02dc947e(param_1[0x86],local_5c,local_5c[0],local_5c[0] >> 0x1f);
        if (iVar2 != 0) {
          FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_CleanAndSeek() Fail at %d of %s().\n",0x748,
                           "_PE_FILE_InternalEventHandlers");
        }
      }
      (**(code **)(param_1[0x16f] + 0x48))
                (param_1[0x170],&local_48,*(code **)(param_1[0x16f] + 0x48));
      iVar2 = FUN_ram_02dc94fe(param_1[0x86],extraout_a1_00,local_48,local_44);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetSkipOffset() Fail at %d of %s().\n",0x750,
                         "_PE_FILE_InternalEventHandlers");
      }
      uVar8 = param_1[0x160] - 1;
      iVar2 = FUN_ram_02dc943e(param_1[0x86],param_1[0x161] + -1,uVar8,
                               (uint)(uVar8 < (uint)param_1[0x160]) + param_1[0x161] + -1);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetStreamRangeEnd() Fail at %d of %s().\n",0x755,
                         "_PE_FILE_InternalEventHandlers");
      }
      (**(code **)(param_1[0x16f] + 0x44))
                (param_1[0x170],&local_50,*(code **)(param_1[0x16f] + 0x44));
      iVar2 = FUN_ram_02db2476(param_1,0x80);
      if (iVar2 == 0) {
        param_1[0x8a] = 10;
        FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_SOBJ_PUSH at line %d\n",0x762
                        );
      }
      iVar2 = FUN_ram_02dc938a(param_1[0x86],1);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Start() Fail at %d of %s().\n",0x767,
                         "_PE_FILE_InternalEventHandlers");
      }
    }
    param_1[5] = 1;
    goto LAB_ram_02dbd4d0;
  case 4:
    FUN_ram_02e6869e("[PE MSG]: PE_INTERNAL_CHANGE_STAGE\n");
    param_1[0x8a] = iVar2;
    goto LAB_ram_02dbd4d0;
  default:
    pcVar3 = "[PE MSG ERR]:Unknown Message -> [%d] at line %d!!\n";
    pcVar7 = (char *)0x7bd;
    break;
  case 6:
    if (param_1[0x8b] != 1) goto LAB_ram_02dbd4d0;
    local_38 = 0;
    FUN_ram_02dc94be(param_1[0x86],&local_38);
    if (local_38 != 1) goto LAB_ram_02dbd4d0;
    iVar2 = FUN_ram_02db2476(param_1,0x8000);
    if (iVar2 != 0) {
      FUN_ram_02db24c6(param_1,0x8000);
    }
    FUN_ram_02db24c6(param_1,0x80);
    if (param_1[0x15a] != 0) {
      param_1[0x15a] = 0;
    }
    FUN_ram_02db24c6(param_1,0x400);
    iVar2 = FUN_ram_02dc938a(param_1[0x86],1);
    if (iVar2 == 0) goto LAB_ram_02dbd4d0;
    pcVar3 = "[PE FILE ERR] Call SOBJ_Start() Fail at %d of %s().\n";
    uVar8 = 0x789;
    pcVar7 = "_PE_FILE_InternalEventHandlers";
    break;
  case 7:
    FUN_ram_02e6869e("[PE MSG]: Receive PE_INTERNAL_START_DOING_GOTO\n");
    FUN_ram_02dba6a8(param_1);
    iVar2 = FUN_ram_02dbc3ce(param_1,param_1 + 0x24e,param_1[0x24e],param_1[0x24f],param_1[0x250],
                             param_1[0x251],param_1[0x252]);
    if (iVar2 != 0) goto LAB_ram_02dbddd8;
    param_1[0x15a] = 1;
    goto LAB_ram_02dbd4d0;
  case 8:
    FUN_ram_02e6869e("[PE MSG]: PE_INTERNAL_START_REPEAT_AB\n");
    if ((param_1[0x169] == 2) && (iVar2 = FUN_ram_02db2476(param_1,0x80), iVar2 == 0)) {
      iVar2 = FUN_ram_02db2476(param_1,0x40);
      if (iVar2 == 0) {
        local_5c[0] = (**(code **)(param_1[0x16f] + 0x28))
                                (param_1[0x170],1,*(code **)(param_1[0x16f] + 0x28));
        FUN_ram_02dba6a8(param_1);
        iVar2 = FUN_ram_02dbcfe6(param_1,local_5c[0]);
        if (iVar2 != 0) {
LAB_ram_02dbddd8:
          FUN_ram_02dba668(param_1);
        }
      }
      else {
        FUN_ram_02e6869e("[PE FILE] doing jump, send repeatAB again\n");
        local_38 = 0x20008;
        iVar2 = FUN_ram_02d1a954(param_1[6],&local_38,8);
        if (iVar2 != 0) {
          pcVar3 = "[PE FILE] send internal GOTO error(%d)\n";
          pcVar7 = (char *)0x7b2;
          goto LAB_ram_02dbde78;
        }
      }
    }
    goto LAB_ram_02dbd4d0;
  case 9:
    uVar5 = 0x1f;
    goto LAB_ram_02dbe334;
  }
  goto LAB_ram_02dbe37e;
LAB_ram_02dbde98:
  uVar8 = local_40 & 0xffff;
  iVar2 = param_1[0x170];
  if (uVar8 == 3) {
    param_1[0x35] = 1;
  }
  local_4c = iVar4;
  if ((param_1[0x11] == -1) || (((param_1[0x8a] != 10 && (uVar8 != 1)) || (param_1[1] == 2))))
  goto LAB_ram_02dbd4d0;
  switch(uVar8) {
  case 1:
    FUN_ram_02e6869e("[PE MSG]: SOBJ_NOTIFY_MESSAGE_READ_END\n");
    if (*(char *)((int)param_1 + 0x82e) == 'A') {
      iVar2 = FUN_ram_02dc93fe(param_1[0x86],extraout_a1_01,0,0);
      if (iVar2 < 0) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Seek() Fail at %d of %s().\n",0x7f4,
                         "_PE_FILE_SOBJEventHandlers");
      }
      iVar2 = FUN_ram_02dc938a(param_1[0x86],1);
      if (-1 < iVar2) goto LAB_ram_02dbd4d0;
      pcVar3 = "[PE FILE ERR] Call SOBJ_Start() Fail at %d of %s().\n";
      uVar8 = 0x7f9;
    }
    else {
      if (param_1[0x8b] != 1) goto LAB_ram_02dbd4d0;
      FUN_ram_02e6869e("[PE MSG]: Msg Rcvd From SOBJ [%s]\n","SOBJ_NOTIFY_MESSAGE_READ_END");
      local_48 = 0;
      local_44 = 0;
      iVar2 = (**(code **)(param_1[0x16f] + 0x78))
                        (param_1[0x170],&local_38,param_1 + 0x160,*(code **)(param_1[0x16f] + 0x78))
      ;
      if (iVar2 != 0) {
        param_1[0x8a] = 0xb;
        FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_PROGRAM_END at line %d\n",
                         0x83b);
        if (((param_1[0x8b] == 1) && (param_1[0x15a] == 1)) ||
           (iVar2 = FUN_ram_02d8174a(param_1[0x11]), iVar2 == 0)) goto LAB_ram_02dbd4d0;
        pcVar3 = "[PE FILE ERR] Call AVD_AVDec_ProgramEnd() dose not return  AVD_IF_SUCCESSFUL\n";
        goto LAB_ram_02dbd7bc;
      }
      (**(code **)(param_1[0x16f] + 0x48))
                (param_1[0x170],&local_48,*(code **)(param_1[0x16f] + 0x48));
      param_1[0x8a] = 10;
      FUN_ram_02e6869e("Segment change: dFileReadPosition:%llx, file_data_end:%llx, dGotoOffset:%llx\n"
                       ,local_44,local_38,local_34,param_1[0x160],param_1[0x161],local_48,local_44);
      uVar8 = param_1[0x160] - 1;
      uVar10 = FUN_ram_02dc943e(param_1[0x86],extraout_a1_02,uVar8,
                                (uint)(uVar8 < (uint)param_1[0x160]) + param_1[0x161] + -1);
      if ((int)uVar10 == 0) {
        FUN_ram_02dc93fe(param_1[0x86],(int)((ulonglong)uVar10 >> 0x20),local_38,local_34);
        iVar2 = FUN_ram_02dc94fe(param_1[0x86],extraout_a1_03,local_48,local_44);
        if (iVar2 == 0) {
          iVar2 = FUN_ram_02dc938a(param_1[0x86],1);
          if (iVar2 == 0) goto LAB_ram_02dbd4d0;
          pcVar3 = "[PE FILE ERR] Call SOBJ_Start() Fail at %d of %s().\n";
          uVar8 = 0x834;
        }
        else {
          pcVar3 = "[PE FILE ERR] Call SOBJ_SetSkipOffset() Fail at %d of %s().\n";
          uVar8 = 0x82e;
        }
      }
      else {
        pcVar3 = "[PE FILE ERR] Call SOBJ_SetStreamRangeEnd() Fail at %d of %s().\n";
        uVar8 = 0x828;
      }
    }
    pcVar7 = "_PE_FILE_SOBJEventHandlers";
    goto LAB_ram_02dbe37e;
  default:
    pcVar3 = "[PE MSG ERR]:Unknown Message -> [%d] at line %d!!\n";
    pcVar7 = (char *)0x929;
LAB_ram_02dbe37e:
    FUN_ram_02e6869e(pcVar3,uVar8,pcVar7);
    goto LAB_ram_02dbd4d0;
  case 3:
    FUN_ram_02e6869e("[PE MSG]: SOBJ_NOTIFY_MESSAGE_READ_DATAERR\n");
    param_1[0x35] = 1;
    if (((param_1[1] == 0x100) || (param_1[1] == 2)) || (param_1[0x164] != 2)) {
LAB_ram_02dbe14e:
      param_1[0x255] = 0;
      *(undefined1 *)(param_1 + 0x256) = 0;
    }
    else {
      *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x400;
      (**(code **)(param_1[0x16f] + 0x74))
                (param_1[0x170],&local_38,*(code **)(param_1[0x16f] + 0x74));
      if ((char)local_38 != '\0') {
        if (0x13 < (uint)param_1[0x255]) goto LAB_ram_02dbe14e;
        param_1[0x255] = param_1[0x255] + 1;
        FUN_ram_02dba6a8(param_1);
        *(undefined1 *)(param_1 + 0x256) = 1;
        FUN_ram_02db24a0(param_1,0x8000);
        iVar4 = FUN_ram_02d7cbbe(param_1[0x11],5000);
        if (iVar4 == 0) {
          FUN_ram_02d7caf6(param_1[0x11],&DAT_ram_02e9b290,0,0x10004);
          FUN_ram_02d7cc1c(param_1[0x11],0);
          FUN_ram_02db24a0(param_1,0x400);
          *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) & 0xfffffbff;
          goto LAB_ram_02dbd4d0;
        }
      }
    }
    do {
      if (((param_1 != (int *)0x0) && (param_1[0x1f6] != 0)) &&
         ((code *)param_1[0x1f7] != (code *)0x0)) {
        (*(code *)param_1[0x1f7])(param_1[0x1f6],0x10000);
      }
      local_4c = FUN_ram_02d1adfc(param_1[0x22],0);
      if (local_4c == 0) {
        if ((param_1[1] != 0x100) && (param_1[1] != 2)) {
          *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x400;
          FUN_ram_02d8174a(param_1[0x11]);
        }
      }
      else if (param_1[1] == 0x100) break;
      FUN_ram_02d1aff2(10);
    } while (local_4c != 0);
    break;
  case 4:
    FUN_ram_02e6869e("[PE MSG]: SOBJ_NOTIFY_MESSAGE_READ_DATAERR_TIMEOUT\n");
    do {
      if (((param_1 != (int *)0x0) && (param_1[0x1f6] != 0)) &&
         ((code *)param_1[0x1f7] != (code *)0x0)) {
        (*(code *)param_1[0x1f7])(param_1[0x1f6],0x10000);
      }
      local_4c = FUN_ram_02d1adfc(param_1[0x22],0);
      if (local_4c == 0) {
        if (param_1[1] != 0x100) {
          *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x800;
          FUN_ram_02d8007e(param_1[0x11],0xffffffff);
          iVar4 = FUN_ram_02dc96a6(param_1[0x86]);
          if (iVar4 != 0) {
            FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_STRM_BUF_Reset() Fail at %d of %s().\n",0x8b8,
                             "_PE_FILE_SOBJEventHandlers");
          }
          FUN_ram_02d8174a(param_1[0x11]);
        }
      }
      else if (param_1[1] == 0x100) break;
      FUN_ram_02d1aff2(10);
    } while (local_4c != 0);
    break;
  case 5:
    FUN_ram_02e6869e("[PE MSG]: SOBJ_NOTIFY_MESSAGE_READ_DATAERR_FORCE_STOP\n");
    do {
      if (((param_1 != (int *)0x0) && (param_1[0x1f6] != 0)) &&
         ((code *)param_1[0x1f7] != (code *)0x0)) {
        (*(code *)param_1[0x1f7])(param_1[0x1f6],0x10000);
      }
      local_4c = FUN_ram_02d1adfc(param_1[0x22],0);
      if (local_4c == 0) {
        if (param_1[1] != 0x100) {
          *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x1000;
          FUN_ram_02d8007e(param_1[0x11],0xffffffff);
          iVar4 = FUN_ram_02dc96a6(param_1[0x86]);
          if (iVar4 != 0) {
            FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_STRM_BUF_Reset() Fail at %d of %s().\n",0x8dc,
                             "_PE_FILE_SOBJEventHandlers");
          }
          FUN_ram_02d8174a(param_1[0x11]);
        }
      }
      else if (param_1[1] == 0x100) break;
      FUN_ram_02d1aff2(10);
    } while (local_4c != 0);
    break;
  case 7:
    FUN_ram_02e6869e("[PE MSG]: SOBJ_NOTIFY_MESSAGE_BLOCK_TO_FILL_CACHE\n");
    if (3 < param_1[0x164] - 10U) {
      FUN_ram_02d8007e(param_1[0x11],0xffffffff);
    }
    FUN_ram_02db24a0(param_1,0x1000);
    uVar5 = 0x12;
LAB_ram_02dbe334:
    FUN_ram_02db7bbe(param_1,uVar5);
    goto LAB_ram_02dbd4d0;
  case 8:
    FUN_ram_02e6869e("[PE MSG]: SOBJ_NOTIFY_MESSAGE_RELEASE_BLOCK_TO_FILL_CACHE\n");
    if (3 < param_1[0x164] - 10U) {
      FUN_ram_02d808fa(param_1[0x11],0xffffffff);
    }
    FUN_ram_02db7bbe(param_1,0x13);
    FUN_ram_02db24c6(param_1,0x1000);
    goto LAB_ram_02dbd4d0;
  }
  if (local_4c == 0) {
    FUN_ram_02d1adb8(param_1[0x22]);
  }
  if (param_1 != (int *)0x0) {
LAB_ram_02dbe2ec:
    if ((param_1[0x1f8] != 0) && ((code *)param_1[0x1f9] != (code *)0x0)) {
      (*(code *)param_1[0x1f9])(param_1[0x1f8],0x10000);
    }
  }
  goto LAB_ram_02dbd4d0;
switchD_ram_02dbda16_caseD_1:
  FUN_ram_02e6869e("[PE MSG]: PE_INTERNAL_MESSAGE_SHUTDOWN\n");
  goto LAB_ram_02dbe392;
}
