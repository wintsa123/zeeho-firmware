// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_000594bc、FUN_00059194、FUN_00059434、FUN_00059668，使用字符串 "Prepare channel - force_freq=%u pref_freq=%u …"，并访问全局量 LAB_00055760，根据条件分支处理。
// 名称：FUN_000555e4
// 地址：0x555e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000555e4(int *param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined4 local_6c;
  uint uStack_68;
  undefined4 local_64;
  uint uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint local_4c [4];
  uint local_3c [6];

  iVar1 = param_5;
  FUN_00054846(param_1,"Prepare channel - force_freq=%u pref_freq=%u go=%d",param_3,param_4,param_5)
  ;
  uVar8 = param_3 | param_4;
  if (uVar8 == 0) {
    local_5c = 0x7c;
    uStack_58 = 0x7d;
    uStack_54 = 0x73;
    uStack_50 = 0;
    local_3c[0] = 0x7e;
    local_3c[1] = 0x7f;
    local_3c[2] = 0x74;
    local_3c[3] = 0x75;
    local_3c[4] = 0;
    local_6c = 0x80;
    local_4c[0] = 0xb5;
    local_4c[1] = 0xb6;
    local_4c[2] = 0xb7;
    local_4c[3] = 0;
    local_64 = 0x83;
    uStack_68 = uVar8;
    uStack_60 = uVar8;
    FUN_00054846(param_1,"Prepare channel best",0xb7,0x83,iVar1);
    if (*(char *)(*param_1 + 8) == '\0') {
      if (param_1[0x16a] < 1) {
LAB_00055760:
        if (0 < param_1[0x169]) {
          iVar1 = FUN_000594bc(param_1);
          if ((iVar1 != 0) && (iVar1 = FUN_00059194(param_1[0x169],&local_6e,&local_6d), iVar1 == 0)
             ) {
            pcVar4 = "Select best 5 GHz channel as operating channel preference";
            goto LAB_000557a6;
          }
          if (*(char *)(*param_1 + 8) != '\0') goto LAB_000557d6;
        }
        if (((param_1[0x168] < 1) || (iVar1 = FUN_000594bc(param_1), iVar1 == 0)) ||
           (iVar1 = FUN_00059194(param_1[0x168],&local_6e,&local_6d), iVar1 != 0))
        goto LAB_000557d6;
        pcVar4 = "Select best 2.4 GHz channel as operating channel preference";
      }
      else {
        iVar1 = FUN_000594bc(param_1);
        if ((iVar1 == 0) || (iVar1 = FUN_00059194(param_1[0x16a],&local_6e,&local_6d), iVar1 != 0))
        {
          if (*(char *)(*param_1 + 8) != '\0') goto LAB_000557d6;
          goto LAB_00055760;
        }
        pcVar4 = "Select best overall channel as operating channel preference";
      }
LAB_000557a6:
      FUN_00054846(param_1,pcVar4);
      *(undefined1 *)(param_1 + 0x20) = local_6e;
    }
    else {
LAB_000557d6:
      iVar1 = *param_1;
      if ((*(int *)(iVar1 + 0x80c) == 0) ||
         (iVar1 = FUN_00059434(iVar1 + 0xc,**(undefined1 **)(iVar1 + 0x810),
                               (*(undefined1 **)(iVar1 + 0x810))[1]), iVar1 == 0)) {
        piVar6 = param_1 + 0x20;
        iVar7 = (int)param_1 + 0x81;
        iVar1 = FUN_00059668(*param_1 + 0xc,local_4c,piVar6,iVar7);
        if (iVar1 == 0) {
          uVar3 = *(undefined1 *)((int)param_1 + 0x81);
          uVar2 = (undefined1)param_1[0x20];
          pcVar4 =
          "Select possible EDMG channel (op_class %u channel %u) as operating channel preference";
        }
        else if (((char)param_1[0x1ff] == '\0') ||
                (iVar1 = FUN_00059668(*param_1 + 0xc,&local_64,piVar6,iVar7), iVar1 != 0)) {
          iVar1 = FUN_00059668(*param_1 + 0xc,&local_6c,piVar6,iVar7);
          if (iVar1 == 0) {
            uVar3 = *(undefined1 *)((int)param_1 + 0x81);
            uVar2 = (undefined1)param_1[0x20];
            pcVar4 =
            "Select possible VHT channel (op_class %u channel %u) as operating channel preference";
          }
          else {
            iVar1 = FUN_00059668(*param_1 + 0xc,local_3c,piVar6,iVar7);
            if (iVar1 == 0) {
              uVar3 = *(undefined1 *)((int)param_1 + 0x81);
              uVar2 = (undefined1)param_1[0x20];
              pcVar4 =
              "Select possible HT40 channel (op_class %u channel %u) as operating channel preference"
              ;
            }
            else {
              iVar1 = FUN_00059668(*param_1 + 0xc,&local_5c,piVar6,iVar7);
              if (iVar1 == 0) {
                uVar3 = *(undefined1 *)((int)param_1 + 0x81);
                uVar2 = (undefined1)param_1[0x20];
                pcVar4 =
                "Select possible 5 GHz channel (op_class %u channel %u) as operating channel preference"
                ;
              }
              else {
                iVar1 = *param_1;
                iVar1 = FUN_00059434(iVar1 + 0xc,*(undefined1 *)(iVar1 + 6),
                                     *(undefined1 *)(iVar1 + 7));
                if (iVar1 != 0) {
                  FUN_00054846(param_1,
                               "Select pre-configured channel as operating channel preference");
                  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(*param_1 + 6);
                  local_6d = *(undefined1 *)(*param_1 + 7);
                  goto LAB_000557b8;
                }
                iVar1 = FUN_000596da(*param_1 + 0xc,piVar6,iVar7,0,0);
                if (iVar1 == 0) {
                  uVar3 = *(undefined1 *)((int)param_1 + 0x81);
                  uVar2 = (undefined1)param_1[0x20];
                  pcVar4 =
                  "Select random available social channel (op_class %u channel %u) as operating channel preference"
                  ;
                }
                else {
                  FUN_00059668(*param_1 + 0xc,0,piVar6,iVar7);
                  uVar3 = (undefined1)param_1[0x20];
                  uVar2 = *(undefined1 *)((int)param_1 + 0x81);
                  pcVar4 =
                  "Select random available channel %d from operating class %d as operating channel preference"
                  ;
                }
              }
            }
          }
        }
        else {
          uVar3 = *(undefined1 *)((int)param_1 + 0x81);
          uVar2 = (undefined1)param_1[0x20];
          pcVar4 =
          "Select possible 6 GHz channel (op_class %u channel %u) as operating channel preference";
        }
        FUN_00054846(param_1,pcVar4,uVar2,uVar3);
        goto LAB_000557bc;
      }
      FUN_00054846(param_1,"Select first pref_chan entry as operating channel preference");
      puVar5 = *(undefined1 **)(*param_1 + 0x810);
      *(undefined1 *)(param_1 + 0x20) = *puVar5;
      local_6d = puVar5[1];
    }
LAB_000557b8:
    *(undefined1 *)((int)param_1 + 0x81) = local_6d;
  }
  else {
    if (param_3 == 0) {
      uVar8 = param_4;
    }
    else {
      uVar8 = param_3;
    }
    FUN_00054846(param_1,"Prepare channel pref - force_freq=%u pref_freq=%u go=%d",param_3,param_4,
                 param_5);
    iVar1 = FUN_00059194(uVar8,local_4c,local_3c);
    if (iVar1 < 0) {
      FUN_00054846(param_1,"Unsupported frequency %u MHz",uVar8);
      return 0xffffffff;
    }
    iVar1 = FUN_00059434(*param_1 + 0xc,local_4c[0] & 0xff,local_3c[0] & 0xff);
    if (iVar1 == 0) {
      if ((param_5 != 0) ||
         (iVar1 = FUN_00059434(*param_1 + 0x40c,local_4c[0] & 0xff,local_3c[0] & 0xff), iVar1 == 0))
      {
        FUN_00054846(param_1,"Frequency %u MHz (oper_class %u channel %u) not allowed for P2P",uVar8
                     ,local_4c[0] & 0xff,local_3c[0] & 0xff);
        return 0xffffffff;
      }
    }
    *(undefined1 *)(param_1 + 0x20) = (undefined1)local_4c[0];
    *(undefined1 *)((int)param_1 + 0x81) = (undefined1)local_3c[0];
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0x21) = (undefined1)local_4c[0];
      param_1[0x120] = 1;
      param_1[0x31] = 1;
      *(undefined1 *)((int)param_1 + 0x85) = (undefined1)local_3c[0];
      goto LAB_000556b0;
    }
  }
LAB_000557bc:
  FUN_00059880(param_1 + 0x21,*param_1 + 0xc,(char)param_1[0x1ff]);
LAB_000556b0:
  piVar6 = param_1 + 0x21;
  FUN_000595b4(param_1,"prepared channels",piVar6);
  if (param_5 == 0) {
    if (param_3 == 0) {
      FUN_0005928c(piVar6,*param_1 + 0x40c);
    }
  }
  else {
    FUN_0005938e(piVar6,param_1 + 0x121);
  }
  FUN_000595b4(param_1,"after go/cli filter/add",piVar6);
  pcVar4 = " (forced)";
  if (param_3 == 0) {
    pcVar4 = "";
  }
  FUN_00054846(param_1,"Own preference for operation channel: Operating Class %u Channel %u%s",
               (char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81),pcVar4);
  if (param_3 == 0) {
    uVar8 = *(uint *)(param_2 + 0x608) & 0xffffdfff;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x608) | 0x2000;
  }
  *(uint *)(param_2 + 0x608) = uVar8;
  return 0;
}
