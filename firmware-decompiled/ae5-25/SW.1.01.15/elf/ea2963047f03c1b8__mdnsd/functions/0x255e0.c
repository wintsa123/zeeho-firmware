// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_00030e0a、FUN_0003cd9c、FUN_00023058、FUN_00033476，使用字符串 "mDNSCoreReadyForSleep"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000255e0
// 地址：0x255e0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_000255e0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;

  FUN_00033258(param_1,"mDNSCoreReadyForSleep");
  if ((*(int *)(param_1 + 0x284) == 0) &&
     ((*(int *)(param_1 + 0x288) - param_2 < 1 || (*(int *)(param_1 + 0x2a8) - param_2 < 1)))) {
    *(int *)(param_1 + 0x2a8) = param_2 + 0x40000000;
    for (puVar3 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)FUN_00030e0a(*puVar3)) {
      iVar5 = puVar3[699];
      if (-1 < iVar5) {
        iVar9 = puVar3[700];
        if (param_2 - iVar9 < 0) {
          if (0 < *(int *)(param_1 + 0x2a8) - iVar9) {
            *(int *)(param_1 + 0x2a8) = iVar9;
          }
        }
        else {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(2,"mDNSCoreReadyForSleep: retrying for %s SPS %d try %d",
                         (int)puVar3 + 0x15b2,iVar5 / 3,iVar5);
          }
          FUN_00023058(param_1,puVar3,0);
        }
      }
    }
    for (puVar3 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)FUN_00030e0a(*puVar3)) {
      iVar5 = 0;
      if (puVar3[699] != 0) {
        iVar5 = (puVar3[699] + -1) / 3;
      }
      if (-1 < (int)puVar3[iVar5 * 0xaa + 0xb0]) {
        if (DAT_0007ad18 != 0) {
          uVar4 = FUN_00033476(*(undefined2 *)(puVar3 + iVar5 * 0xaa + 0x148));
          FUN_0003cd9c(2,"mDNSCoreReadyForSleep: waiting for SPS Resolve %s %##s (%s)",
                       (int)puVar3 + 0x15b2,puVar3 + iVar5 * 0xaa + 0x108,uVar4);
        }
        goto LAB_00025716;
      }
    }
    piVar6 = *(int **)(param_1 + 0x2164);
LAB_00025650:
    if (piVar6 != (int *)0x0) {
      if (((piVar6[7] == 0) && (*(char *)((int)piVar6 + 0x4a) == '\0')) &&
         (iVar5 = FUN_00031012(piVar6[8]), iVar5 == 0)) goto LAB_000257d2;
      iVar9 = piVar6[0x3d];
      iVar5 = piVar6[0x3e];
      if (iVar9 == 0 && iVar5 == 0) goto LAB_000257d2;
      if (DAT_0007ad18 != 0) {
        uVar1 = *(undefined1 *)((int)piVar6 + 0xf2);
        uVar2 = *(undefined1 *)((int)piVar6 + 0xf3);
        uVar4 = FUN_00034170(piVar6 + 1,piVar6[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(2,
                     "mDNSCoreReadyForSleep: waiting for SPS updateIntID 0x%x 0x%x (updateid %d) %s"
                     ,iVar5,iVar9,CONCAT11(uVar1,uVar2),uVar4);
      }
LAB_00025716:
      if (-1 < param_2 - *(int *)(param_1 + 0x288)) {
        FUN_0003cd9c(0,"Failed to register with SPS, now sending goodbyes");
        for (puVar3 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
            puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)FUN_00030e0a(*puVar3)) {
          if (-1 < (int)puVar3[6]) {
            if (DAT_0007ad18 != 0) {
              uVar4 = FUN_00033476(*(undefined2 *)(puVar3 + 0x148));
              FUN_0003cd9c(2,"ReadyForSleep mDNS_DeactivateNetWake %s %##s (%s)",
                           (int)puVar3 + 0x15b2,puVar3 + 0x108,uVar4);
            }
            FUN_0001bca8(param_1,puVar3);
          }
        }
        for (piVar6 = *(int **)(param_1 + 0x2164); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          if (((piVar6[7] != 0) || (*(char *)((int)piVar6 + 0x4a) != '\0')) ||
             (iVar5 = FUN_00031012(piVar6[8]), iVar5 != 0)) {
            iVar5 = piVar6[0x3d];
            iVar9 = piVar6[0x3e];
            if (iVar5 != 0 || iVar9 != 0) {
              if (DAT_0007ad18 != 0) {
                uVar1 = *(undefined1 *)((int)piVar6 + 0xf2);
                uVar2 = *(undefined1 *)((int)piVar6 + 0xf3);
                uVar4 = FUN_00034170(piVar6 + 1,piVar6[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(2,"ReadyForSleep clearing updateIntID 0x%x 0x%x (updateid %d) for %s",
                             iVar9,iVar5,CONCAT11(uVar1,uVar2),uVar4);
              }
              piVar6[0x3d] = 0;
              piVar6[0x3e] = 0;
            }
          }
        }
        *(int *)(param_1 + 0x288) = param_2 + DAT_0006414c;
        FUN_0002440c(param_1,1);
      }
      goto LAB_0002580a;
    }
    for (piVar6 = *(int **)(param_1 + 0x2b4); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if (((*(short *)((int)piVar6 + 0x16e) != 0) && (*(char *)(piVar6 + 0x9d) != '\0')) &&
         ((piVar6[0x46] == 0 && (piVar6[0x43] != 0)))) {
        if (DAT_0007ad18 != 0) {
          uVar4 = FUN_00033476(*(undefined2 *)(piVar6 + 0x9c));
          FUN_0003cd9c(2,"mDNSCoreReadyForSleep: waiting for LLQ %##s (%s)",piVar6 + 0x5c,uVar4);
        }
        goto LAB_0002580a;
      }
    }
    for (piVar6 = *(int **)(param_1 + 0x2164); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if ((((piVar6[7] == 0) && (*(char *)((int)piVar6 + 0x4a) == '\0')) &&
          (iVar5 = FUN_00031012(piVar6[8]), iVar5 == 0)) &&
         ((piVar6[0x39] == 5 && (piVar6[0x41] != 0)))) {
        if (DAT_0007ad18 != 0) {
          uVar1 = *(undefined1 *)((int)piVar6 + 0xf2);
          uVar2 = *(undefined1 *)((int)piVar6 + 0xf3);
          uVar8 = piVar6[0x3d];
          uVar7 = piVar6[0x3e];
          uVar4 = FUN_00034170(piVar6 + 1,piVar6[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(2,
                       "mDNSCoreReadyForSleep: waiting for Record updateIntID 0x%x 0x%x (updateid %d) %s"
                       ,uVar7,uVar8,CONCAT11(uVar1,uVar2),uVar4);
        }
        goto LAB_0002580a;
      }
    }
    FUN_0003330c(param_1,"mDNSCoreReadyForSleep");
    uVar4 = 1;
  }
  else {
LAB_0002580a:
    FUN_0003330c(param_1,"mDNSCoreReadyForSleep");
    uVar4 = 0;
  }
  return uVar4;
LAB_000257d2:
  piVar6 = (int *)*piVar6;
  goto LAB_00025650;
}
