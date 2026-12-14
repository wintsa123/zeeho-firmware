// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db24ee、FUN_ram_02db2476、FUN_ram_02db24c6、FUN_ram_02d7d100、FUN_ram_02d7f3c0，使用字符串 "[%s] (%d, %d) stderr_type = 0x%x (SERR_UNSUPP…"，并访问全局量 LAB_ram_02dbc67e，根据条件分支处理。
// 名称：FUN_ram_02dbc5fa
// 地址：0x2dbc5fa
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbc5fa(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  undefined4 extraout_a1_01;
  char *pcVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int local_54;
  int local_50;
  int local_4c [3];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;

  iVar8 = param_1[0x170];
  iVar1 = FUN_ram_02db24ee();
  iVar2 = FUN_ram_02db2476(param_1,0x80);
  iVar3 = FUN_ram_02db2476(param_1,0x40);
  iVar4 = FUN_ram_02db2476(param_1,0x400);
  local_54 = 0;
  if ((iVar4 != 0) && (iVar3 == 0)) {
    FUN_ram_02db24c6(param_1,0x400);
    iVar4 = 0;
  }
  iVar5 = FUN_ram_02d7d100(param_1[0x11]);
  iVar6 = FUN_ram_02d7f3c0(param_1[0x11]);
  if (iVar6 == -1) {
    return -1;
  }
  if (iVar5 == 0) {
    if (iVar6 != 0) {
      iVar9 = 1;
      goto LAB_ram_02dbc67e;
    }
  }
  else {
    FUN_ram_02d2cf62(5,&local_38);
    iVar9 = local_38;
    if (iVar6 != 0) {
LAB_ram_02dbc67e:
      if ((*(uint *)(iVar8 + 0x4c) & 0x2000) != 0) {
        FUN_ram_02db24a0(param_1,0x8000);
joined_r0x02dbc6fa:
        if (iVar5 == 0) {
          return -1;
        }
        FUN_ram_02e472a8(0xc,iVar9,0);
        return -1;
      }
      FUN_ram_02d7f3a0(iVar6,&local_50,local_4c);
      if (local_50 == 3) {
        FUN_ram_02e6869e("[%s] (%d, %d) stderr_type = 0x%x (SERR_UNSUPPORT = 0x%x), stderr_status = 0x%x\n"
                         ,"PE_FILE_DataControl",iVar2,iVar3,3,3,local_4c[0]);
        *(uint *)(iVar8 + 0x4c) = *(uint *)(iVar8 + 0x4c) | 0x2000;
        FUN_ram_02db24a0(param_1,0x8000);
        goto joined_r0x02dbc6fa;
      }
      if ((local_50 == 4) && (local_4c[0] == 0x8001)) {
        iVar4 = 1;
      }
      if (iVar5 == 0) goto LAB_ram_02dbc796;
    }
    FUN_ram_02e472a8(0x32,iVar9,&local_38);
    if (local_38 == 1) {
      if (*(char *)((int)param_1 + 0x959) == '\0') {
        FUN_ram_02d7f91c(iVar5);
        FUN_ram_02db9758(param_1);
        if (iVar6 == 0) {
          pcVar7 = "it\'s audio-only, stop playback";
        }
        else {
          pcVar7 = "";
        }
        FUN_ram_02e6869e("[%s], Unsupported audio decode %s\n","PE_FILE_DataControl",pcVar7);
        *(undefined1 *)((int)param_1 + 0x959) = 1;
      }
      if (iVar6 == 0) {
        *(uint *)(iVar8 + 0x4c) = *(uint *)(iVar8 + 0x4c) | 0x8000;
        FUN_ram_02e472a8(0xc,iVar9,0);
        return -0x44;
      }
    }
  }
LAB_ram_02dbc796:
  iVar8 = (**(code **)(param_1[0x16f] + 0x6c))
                    (param_1[0x170],param_1[0x170],iVar4,&local_54,*(code **)(param_1[0x16f] + 0x6c)
                    );
  if (iVar8 < 0) {
    return -0xc;
  }
  iVar8 = FUN_ram_02db2476(param_1,0x8000);
  if ((iVar8 == 0) && (0 < local_54)) {
    if (local_54 == 2) {
      FUN_ram_02dba6a8(param_1);
      FUN_ram_02db24a0(param_1,0x8000);
      iVar4 = FUN_ram_02d7cbbe(param_1[0x11],5000);
      if (iVar4 == 0) {
        FUN_ram_02d7caf6(param_1[0x11],&DAT_ram_02e9b290,0,0x10003);
        FUN_ram_02d7cc1c(param_1[0x11],0);
        goto LAB_ram_02dbc864;
      }
    }
    else {
      if (local_54 == 3) {
        FUN_ram_02db24a0(param_1,0x8000);
        return -1;
      }
      if (local_54 != 1) {
        FUN_ram_02e6869e("=====Should not be default case of error handle=====\n");
        return 0;
      }
      FUN_ram_02db24a0(param_1,0x8000);
      if ((param_1[0x8b] == 1) && (iVar4 = FUN_ram_02dc93c6(param_1[0x86]), iVar4 != 0)) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Stop() Fail at %d of %s()\n",0x199c,
                         "PE_FILE_DataControl");
      }
      iVar4 = FUN_ram_02d7cf56(param_1[0x11],0x10003);
      if (iVar4 == 0) {
LAB_ram_02dbc864:
        FUN_ram_02db24a0(param_1,0x400);
        return 0;
      }
    }
    return -9;
  }
  if (iVar2 != 0) {
    local_38 = 0;
    local_40 = 0x800;
    local_34 = 0;
    iVar4 = (**(code **)(param_1[0x16f] + 0x40))(local_4c + 2,0,*(code **)(param_1[0x16f] + 0x40));
    if (iVar4 < 0) {
      iVar4 = -0x18;
    }
    else {
      iVar4 = FUN_ram_02db2476(param_1,0x40);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(param_1[0x16f] + 0x70))
                          (param_1[0x170],param_1 + 0x16c,*(code **)(param_1[0x16f] + 0x70));
        if (-1 < iVar4) {
          iVar1 = *(int *)(param_1[0x170] + 0x24);
          iVar4 = *(int *)(param_1[0x170] + 0x20);
          param_1[0x161] = iVar1;
          param_1[0x160] = iVar4;
          FUN_ram_02e6869e("PE: goto pending? %llx\n",iVar1,param_1[0x16c],param_1[0x16d]);
          lVar10 = (**(code **)(param_1[0x16e] + 4))
                             (param_1,*(code **)(param_1[0x16e] + 4),param_1[0x16c],param_1[0x16d],0
                             );
          if (-1 < lVar10) {
            *(longlong *)(param_1 + 0x154) = lVar10;
            if (param_1[0x8b] == 1) {
              (**(code **)(param_1[0x16f] + 0x48))
                        (param_1[0x170],&local_38,*(code **)(param_1[0x16f] + 0x48));
              iVar4 = FUN_ram_02dc94fe(param_1[0x86],extraout_a1,local_38,local_34);
              if (iVar4 != 0) {
                FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetSkipOffset() Fail at %d of %s().\n",
                                 0xd52,"_PE_FILE_FileGotoNow");
              }
              iVar4 = FUN_ram_02db7a08(param_1);
              if (iVar4 != 0) goto LAB_ram_02dbc9cc;
              (**(code **)(param_1[0x16f] + 0x44))
                        (param_1[0x170],&local_40,*(code **)(param_1[0x16f] + 0x44));
              param_1[0x8a] = 10;
              FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_SOBJ_PUSH at line %d\n"
                               ,0xd61);
            }
            iVar4 = 0;
            iVar1 = *(int *)(param_1[0x170] + 0x20);
            param_1[0x161] = *(int *)(param_1[0x170] + 0x24);
            param_1[0x160] = iVar1;
            param_1[0x16c] = 0;
            param_1[0x16d] = 0;
            goto LAB_ram_02dbc9cc;
          }
        }
        iVar4 = -0xc;
      }
    }
LAB_ram_02dbc9cc:
    iVar1 = FUN_ram_02db2476(param_1,0x40);
    if (iVar1 != 0) {
      FUN_ram_02db24c6(param_1,0x40);
      FUN_ram_02db24c6(param_1,0x80);
    }
    goto LAB_ram_02dbcda4;
  }
  if (iVar3 == 0) {
    return 0;
  }
  FUN_ram_02dba6a8(param_1);
  local_40 = 0;
  local_3c = 0;
  local_4c[1] = 0x800;
  local_4c[2] = iVar2;
  if ((iVar1 == 0) && (iVar4 == 0)) {
    if (param_1[0x8b] == 2) {
      lVar10 = FUN_ram_02d7f480(param_1[0x11]);
      if (lVar10 != -1) {
        FUN_ram_02e6869e("PE: adv= 0, call goto(avd time:%lld)\n",(int)((ulonglong)lVar10 >> 0x20),
                         lVar10);
        *(undefined4 *)(param_1[0x170] + 0xc0) = 1;
        iVar1 = FUN_ram_02dbc3ce(param_1,extraout_a1_00,lVar10,0,0,0);
        iVar4 = -9;
        if (iVar1 < 0) goto LAB_ram_02dbcd7e;
        param_1[0x15a] = 1;
      }
      goto LAB_ram_02dbcd58;
    }
    if ((param_1[0x8b] != 1) || ((char)param_1[0x256] != '\0')) goto LAB_ram_02dbca94;
    param_1[0x15c] = 0;
    FUN_ram_02db24c6(param_1,0x40);
    param_1[0x8a] = 10;
LAB_ram_02dbcd62:
    iVar4 = FUN_ram_02db2476(param_1,0x400);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_ram_02db24c6(param_1,0x400);
      iVar4 = 0;
    }
  }
  else {
LAB_ram_02dbca94:
    FUN_ram_02e6869e("PE: adv = %d, call NextI \n",iVar1);
    if (param_1[0x8b] == 1) {
      FUN_ram_02d809dc(param_1[0x11]);
    }
    if (iVar4 == 0) {
      iVar2 = FUN_ram_02d7e3f6(param_1[0x11]);
      if (iVar2 == 0) {
        iVar1 = param_1[0x159];
      }
      else {
        param_1[0x159] = iVar1;
      }
    }
    local_38 = 0;
    local_34 = 0;
    iVar2 = (**(code **)(param_1[0x16f] + 0x34))
                      (param_1[0x170],iVar1,&local_38,iVar4,*(code **)(param_1[0x16f] + 0x34));
    iVar1 = local_34;
    iVar4 = local_38;
    while (iVar3 = FUN_ram_02db2476(param_1,0x4000), iVar3 == 1) {
      FUN_ram_02d1aff2(0x14);
    }
    iVar8 = *(int *)(param_1[0x170] + 0x24);
    iVar3 = *(int *)(param_1[0x170] + 0x20);
    param_1[0x161] = iVar8;
    param_1[0x160] = iVar3;
    if (iVar2 == 1) {
      FUN_ram_02e6869e("PE: file beginning %llx, set AVD_PLAY, call goto(0)\n\n",iVar8,iVar4,iVar1);
      if ((((*param_1 == 1) || (*param_1 == 8)) &&
          (iVar2 = param_1[0x170], *(int *)(iVar2 + 100) != 0)) &&
         (((**(byte **)(iVar2 + 0x80) >> 2 & 1) != 0 &&
          ((*(int *)(iVar2 + 0x84) - 1U < 3 || (*(int *)(iVar2 + 0x84) == 5)))))) {
        FUN_ram_02dc9222(1);
        FUN_ram_02e1cb94(0,0);
      }
      iVar2 = 0;
      do {
        if (((param_1 != (int *)0x0) && (param_1[0x1f6] != 0)) &&
           ((code *)param_1[0x1f7] != (code *)0x0)) {
          (*(code *)param_1[0x1f7])(param_1[0x1f6],0x10000);
        }
        local_4c[2] = FUN_ram_02d1adfc(param_1[0x22],0);
        if (local_4c[2] == 0) {
          if (param_1[1] != 0x100) {
            FUN_ram_02d7d054(param_1[0x11],0);
            FUN_ram_02d800ca(param_1[0x11],0xffffffff);
            param_1[4] = 0;
            param_1[1] = 4;
            *(undefined4 *)(param_1[0x170] + 0xc0) = 0;
            if (((param_1[0x164] == 0xd) || (param_1[0x164] == 0xb)) && (iVar4 != 0 || iVar1 != 0))
            {
              FUN_ram_02e6869e("\t ** Need handle this case %s %d\n","_PE_FILE_FileJumpNow",0xea4);
            }
            else {
              iVar2 = FUN_ram_02dbc3ce(param_1);
            }
            if (iVar2 == 0) {
              param_1[0x15a] = 1;
            }
          }
        }
        else {
          if (param_1[1] == 0x100) break;
          FUN_ram_02d1aff2(1);
        }
      } while (local_4c[2] != 0);
      if (local_4c[2] == 0) {
        FUN_ram_02d1adb8(param_1[0x22]);
      }
      if (((param_1 != (int *)0x0) && (param_1[0x1f8] != 0)) &&
         ((code *)param_1[0x1f9] != (code *)0x0)) {
        (*(code *)param_1[0x1f9])(param_1[0x1f8],0x10000);
      }
      param_1[0x154] = iVar4;
      param_1[0x155] = iVar1;
      FUN_ram_02db974a(param_1);
LAB_ram_02dbcd58:
      FUN_ram_02db24c6(param_1,0x40);
      goto LAB_ram_02dbcd62;
    }
    if (iVar2 == 2) {
      FUN_ram_02e6869e("PE: file end\n\n");
      param_1[0x154] = param_1[0x15e];
      param_1[0x155] = param_1[0x15f];
      if ((param_1[0x8b] == 1) && (iVar4 = FUN_ram_02d8174a(param_1[0x11]), iVar4 != 0)) {
        pcVar7 = "[PE FILE ERR] Call AVD_AVDec_ProgramEnd() dose not return  AVD_IF_SUCCESSFUL\n";
        goto LAB_ram_02dbcd54;
      }
      goto LAB_ram_02dbcd58;
    }
    if (iVar2 != 0) {
      pcVar7 = "PE: illigal return value\n\n";
LAB_ram_02dbcd54:
      FUN_ram_02e6869e(pcVar7);
      goto LAB_ram_02dbcd58;
    }
    FUN_ram_02e6869e("PE: file feed 0x%llx (%lld)\n\n",iVar8,iVar4,iVar1,iVar4,iVar1);
    lVar10 = (**(code **)(param_1[0x16e] + 4))(param_1,*(code **)(param_1[0x16e] + 4),iVar4,iVar1,0)
    ;
    iVar4 = -0xc;
    if (-1 < lVar10) {
      *(longlong *)(param_1 + 0x154) = lVar10;
      if (param_1[0x8b] == 1) {
        (**(code **)(param_1[0x16f] + 0x48))
                  (param_1[0x170],&local_40,*(code **)(param_1[0x16f] + 0x48));
        iVar4 = FUN_ram_02dc94fe(param_1[0x86],extraout_a1_01,local_40,local_3c);
        if (iVar4 != 0) {
          FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetSkipOffset() Fail at %d of %s().\n",0xe48,
                           "_PE_FILE_FileJumpNow");
        }
        iVar4 = FUN_ram_02db7a08(param_1);
        if (iVar4 != 0) goto LAB_ram_02dbcd7e;
        (**(code **)(param_1[0x16f] + 0x44))
                  (param_1[0x170],local_4c + 1,*(code **)(param_1[0x16f] + 0x44));
        param_1[0x8a] = 10;
        FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_SOBJ_PUSH at line %d\n",0xe56
                        );
      }
      goto LAB_ram_02dbcd58;
    }
  }
LAB_ram_02dbcd7e:
  if ((param_1[0x15a] == 0) &&
     (((param_1[0x154] != param_1[0x15e] || (param_1[0x155] != param_1[0x15f])) &&
      (param_1[0x15c] != 0)))) {
    FUN_ram_02dba668(param_1);
  }
LAB_ram_02dbcda4:
  iVar1 = FUN_ram_02db2476(param_1,0x8000);
  if (iVar1 != 0) {
    FUN_ram_02db24c6(param_1,0x8000);
  }
  return iVar4;
}
