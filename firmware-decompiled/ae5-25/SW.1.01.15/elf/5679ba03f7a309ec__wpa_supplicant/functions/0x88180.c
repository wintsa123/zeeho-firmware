// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_0009cf78、FUN_00020d64、FUN_000914d8、FUN_000914ee，使用字符串 "Completing interface initialization"，并访问全局量 LAB_00088244，根据条件分支处理。
// 名称：FUN_00088180
// 地址：0x88180
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00088180(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;

  piVar6 = *(int **)param_1[10];
  if (param_2 != 0) goto LAB_00088244;
  FUN_000204c8(2,"Completing interface initialization");
  iVar2 = 0;
  if (param_1[0x11d] == 0) {
LAB_000882da:
    if ((param_1[0x119] != 0) && (iVar3 = FUN_0009cf78(param_1), iVar3 != 0)) {
      FUN_000204c8(5,"Failed to prepare rates table.");
      FUN_00020d64(piVar6,0,1,4,"Failed to prepare rates table.");
      goto LAB_00088244;
    }
    if (((*(int *)(piVar6[1] + 0x10) < -1) || (iVar3 = FUN_000914d8(piVar6), iVar3 == 0)) ||
       (*(int *)(piVar6[1] + 0x10) < -1)) {
      if (((*(int *)(piVar6[1] + 0x14) < -1) || (iVar3 = FUN_000914ee(piVar6), iVar3 == 0)) ||
         (*(int *)(piVar6[1] + 0x14) == -1)) {
        puVar8 = (undefined4 *)((int)piVar6 + 0x11);
        for (uVar7 = 0; uVar7 < (uint)param_1[9]; uVar7 = uVar7 + 1) {
          iVar3 = ((undefined4 *)param_1[10])[uVar7];
          if (uVar7 != 0) {
            *(undefined4 *)(iVar3 + 0x11) = *puVar8;
            *(undefined2 *)(iVar3 + 0x15) = *(undefined2 *)(puVar8 + 1);
          }
          iVar5 = FUN_00087208(iVar3,uVar7 == 0);
          if (iVar5 != 0) goto LAB_000883ea;
          iVar5 = FUN_00087198(*(int *)(iVar3 + 8) + 0x2a0);
          if (iVar5 != 0) {
            puVar8 = (undefined4 *)(iVar3 + 0x11);
          }
        }
        piVar6 = *(int **)param_1[10];
        iVar3 = 0;
        do {
          iVar5 = param_1[3] + iVar3 * 0x10;
          iVar5 = FUN_000915cc(piVar6,iVar3,*(undefined4 *)(iVar5 + 0x88),
                               *(undefined4 *)(iVar5 + 0x8c),*(undefined4 *)(iVar5 + 0x90),
                               *(undefined4 *)(iVar5 + 0x94));
          if (iVar5 != 0) {
            FUN_000204c8(2,"Failed to set TX queue parameters for queue %d.",iVar3);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        FUN_000980d8(param_1);
        if (*(int *)(*piVar6 + 0x458) != 0) {
          iVar3 = **(int **)piVar6[1];
          if (*(int *)(iVar3 + 0x154) == 1) {
            iVar3 = FUN_00087580(piVar6,*(undefined4 *)(iVar3 + 0x158),
                                 *(undefined4 *)(iVar3 + 0x15c));
            if (iVar3 != 0) {
              pcVar4 = "Failed to set accept acl";
LAB_000883aa:
              FUN_000204c8(2,pcVar4);
            }
          }
          else if ((*(int *)(iVar3 + 0x154) == 0) &&
                  (iVar3 = FUN_00087580(piVar6,*(undefined4 *)(iVar3 + 0x160),
                                        *(undefined4 *)(iVar3 + 0x164)), iVar3 != 0)) {
            pcVar4 = "Failed to set deny acl";
            goto LAB_000883aa;
          }
        }
        iVar3 = FUN_0009160e(piVar6);
        if (-1 < iVar3) {
          for (uVar7 = 0; uVar7 < (uint)param_1[9]; uVar7 = uVar7 + 1) {
            iVar3 = FUN_0009ffa4(*(undefined4 *)(param_1[10] + uVar7 * 4));
            if (iVar3 != 0) goto LAB_00088244;
          }
          if (((param_1[0x10e] & 4U) != 0) && (iVar2 == 0)) {
            FUN_000204c8(2,"%s: Wait for CAC to complete","hostapd_setup_interface_complete_sync");
            return 0;
          }
LAB_00088286:
          FUN_0008812c(param_1,6);
          FUN_00020a34(*(undefined4 *)(*(int *)param_1[10] + 0x528),3,"AP-ENABLED ");
          if ((code *)piVar6[0x183] != (code *)0x0) {
            (*(code *)piVar6[0x183])(piVar6[0x184]);
          }
          FUN_000204c8(2,"%s: Setup of interface done.",*(undefined4 *)(*(int *)param_1[10] + 8));
          iVar2 = *param_1;
          if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) != 0)) {
            *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + -1;
          }
          for (uVar7 = 0; uVar7 < (uint)param_1[9]; uVar7 = uVar7 + 1) {
            FUN_00093762(*(undefined4 *)(param_1[10] + uVar7 * 4));
          }
          return 0;
        }
        FUN_000204c8(5,"%s: Failed to commit driver configuration",
                     "hostapd_setup_interface_complete_sync");
        goto LAB_00088244;
      }
      pcVar4 = "Could not set fragmentation threshold for kernel driver";
    }
    else {
      pcVar4 = "Could not set RTS threshold for kernel driver";
    }
  }
  else {
    uVar1 = FUN_0009d58c(*(undefined4 *)(param_1[3] + 0x40));
    FUN_000204c8(2,"Mode: %s  Channel: %d  Frequency: %d MHz",uVar1,
                 *(undefined1 *)(param_1[3] + 0x19),param_1[0x11d]);
    if ((param_1[0x10e] & 4U) == 0) {
      iVar2 = FUN_0009dd94();
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_00088244;
      }
LAB_000881da:
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0009e628(param_1);
      if (iVar2 < 1) {
        if (iVar2 != 0) goto LAB_00088244;
        goto LAB_000881da;
      }
      FUN_000204c8(2,"Proceed with AP/channel setup");
      if (iVar2 == 1) goto LAB_00088286;
    }
    iVar3 = piVar6[1];
    iVar3 = FUN_00091472(piVar6,*(undefined4 *)(iVar3 + 0x40),param_1[0x11d],
                         *(undefined1 *)(iVar3 + 0x19),*(undefined4 *)(iVar3 + 0x1c),
                         *(undefined1 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x120),
                         *(undefined4 *)(iVar3 + 0x138),*(undefined4 *)(iVar3 + 0x154),
                         *(undefined4 *)(iVar3 + 0x124),*(undefined1 *)(iVar3 + 0x140),
                         *(undefined1 *)(iVar3 + 0x141),*(undefined1 *)(iVar3 + 0x142));
    if (iVar3 == 0) goto LAB_000882da;
    pcVar4 = "Could not set channel for kernel driver";
  }
  FUN_000204c8(5,pcVar4);
LAB_00088244:
  FUN_000204c8(5,"Interface initialization failed");
  FUN_0008812c(param_1,1);
  FUN_00020a34(piVar6[0x14a],3,"AP-DISABLED ");
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x38) == 0)) {
    if (piVar6[0x183] != 0) {
      FUN_000256e6(0,0,&LAB_000871b6_1,param_1,0);
    }
  }
  else {
    FUN_00025bcc();
  }
  return 0xffffffff;
LAB_000883ea:
  while( true ) {
    piVar6 = *(int **)(param_1[10] + uVar7 * 4);
    FUN_00087ec4(piVar6);
    FUN_00087c62(piVar6);
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
  }
  goto LAB_00088244;
}
