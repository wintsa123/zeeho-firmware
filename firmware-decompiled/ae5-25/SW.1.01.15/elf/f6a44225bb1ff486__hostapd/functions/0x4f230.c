// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000494d0、FUN_0004f1ac、FUN_0004a10c、FUN_000337a0、FUN_0004a220，使用字符串 "nl80211: Interface already in requested mode …"，并访问全局量 LAB_0004f2e6，根据条件分支处理。
// 名称：FUN_0004f230
// 地址：0x4f230
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004f230(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;

  piVar7 = (int *)*param_1;
  uVar9 = FUN_000494d0(piVar7[0x89]);
  iVar1 = FUN_0004f1ac(piVar7,piVar7[0x11],(int)((ulonglong)uVar9 >> 0x20));
  if ((iVar1 == 0) || (iVar2 = FUN_0004a10c(param_1), iVar2 == param_2)) {
    piVar7[0x89] = param_2;
  }
  else {
    if (iVar1 == -0x13) {
      return -1;
    }
    if (piVar7[0x89] == param_2) {
      FUN_000337a0(2,"nl80211: Interface already in requested mode - ignore error");
    }
    else {
      FUN_000337a0(2,"nl80211: Try mode change after setting interface down");
      iVar1 = 0;
      while ((iVar2 = FUN_0004a220(param_1,0), iVar2 != -0xd && (iVar2 != -0x13))) {
        if (iVar2 == 0) {
          if ((param_3 != 0) && (iVar2 = FUN_0004b970(param_1,param_3,0), iVar2 != 0)) {
            FUN_000337a0(2,"nl80211: Failed to set frequency on interface");
          }
          if ((((iVar1 == 0) && ((int)uVar9 != 0)) && (iVar2 = FUN_000494d0(param_2), iVar2 == 0))
             && ((*(char *)((int)param_1 + 0x29) != '\0' &&
                 ((*(byte *)((int)param_1 + 0x39) & 6) != 0)))) {
            puVar8 = param_1 + 6;
            iVar4 = (int)param_1 + 0x29;
            FUN_000337a0(2,
                         "nl80211: Remove AP interface %s temporarily from the bridge %s to allow its mode to be set to STATION"
                         ,puVar8,iVar4);
            iVar2 = FUN_00057eb4(*(undefined4 *)(*piVar7 + 0x30),iVar4,puVar8);
            if (iVar2 < 0) {
              piVar3 = __errno_location();
              pcVar5 = strerror(*piVar3);
              FUN_000337a0(3,"nl80211: Failed to remove interface %s from bridge %s: %s",puVar8,
                           iVar4,pcVar5);
            }
          }
          iVar2 = FUN_0004f1ac(piVar7,piVar7[0x11],param_2);
          if (iVar2 != -0x10) {
            if (iVar2 == 0) {
              FUN_000337a0(2,"nl80211: Mode change succeeded while interface is down");
              piVar7[0x89] = param_2;
              piVar7[0x14] = 1;
            }
            goto LAB_0004f2e6;
          }
          pcVar5 = "nl80211: Delaying mode set while interface going down";
        }
        else {
          pcVar5 = "nl80211: Failed to set interface down";
        }
        iVar1 = iVar1 + 1;
        FUN_000337a0(2,pcVar5);
        FUN_00033f7c(0,EC_KEY_new_by_curve_name);
        if (iVar1 == 10) break;
      }
      iVar2 = -1;
LAB_0004f2e6:
      iVar1 = FUN_00057bb0(*(undefined4 *)(*piVar7 + 0x30),param_1 + 6,1);
      if (iVar1 != 0) {
        FUN_000337a0(2,"nl80211: Failed to set interface up after switching mode");
        iVar2 = -1;
LAB_0004f304:
        FUN_000337a0(2,"nl80211: Interface mode change to %d from %d failed",param_2,piVar7[0x89]);
        return iVar2;
      }
      if (iVar2 != 0) goto LAB_0004f304;
    }
  }
  if (param_2 - 8U < 2) {
    FUN_000337a0(2,"nl80211: Interface %s mode change to P2P - disable 11b rates",param_1 + 6);
    uVar6 = 1;
LAB_0004f272:
    FUN_0004986e(piVar7,piVar7[0x11],uVar6);
  }
  else if ((int)((uint)*(byte *)(piVar7 + 0x8f) << 0x1f) < 0) {
    FUN_000337a0(2,"nl80211: Interface %s mode changed to non-P2P - re-enable 11b rates",param_1 + 6
                );
    uVar6 = 0;
    goto LAB_0004f272;
  }
  iVar1 = FUN_000494d0(param_2);
  if (iVar1 == 0) {
    if ((int)uVar9 == 0) {
      FUN_00047c2e(param_1,"mode change");
    }
    else {
      FUN_0004a5d8(param_1);
    }
  }
  else {
    FUN_00047c2e(param_1,"start AP");
    iVar2 = FUN_0004c090(param_1);
    if (iVar2 != 0) {
      return -1;
    }
  }
  if (param_2 != 7) {
LAB_0004f410:
    if ((((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1b) < 0) || (iVar1 != 0)) ||
       ((param_2 == 7 || (iVar1 = FUN_0004a656(param_1), -1 < iVar1)))) {
      return 0;
    }
    FUN_000337a0(2,"nl80211: Failed to register Action frame processing - ignore for now");
    return 0;
  }
  iVar2 = FUN_00048438(param_1);
  if (iVar2 == 0) {
    FUN_000337a0(2,"nl80211: Subscribe to mgmt frames with mesh handle %p",param_1[0x16]);
    iVar2 = FUN_0004a338(param_1,param_1[0x16],0xb0,0,0,0);
    iVar4 = FUN_0004a420(param_1,&DAT_000a0697,2);
    if (iVar4 < 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = iVar2 >> 0x1f;
    }
    iVar4 = FUN_0004a420(param_1,&DAT_000a069a,2);
    if (iVar4 < 0) {
      iVar2 = -1;
    }
    iVar4 = FUN_0004a420(param_1,&DAT_000a069d,2);
    if (iVar4 < 0) {
      iVar2 = -1;
    }
    FUN_00047b98(param_1);
    if (iVar2 == 0) goto LAB_0004f410;
  }
  return -1;
}
