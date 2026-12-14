// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0005a0e8、packet、frame、check，使用字符串 "EAP-TTLS/EAP: initializing Phase 2"，并访问全局量 LAB_0005a62e，根据条件分支处理。
// 名称：FUN_0005a600
// 地址：0x5a600
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005a600(int param_1,int param_2,byte *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *local_30;
  char *pcStack_2c;
  byte *local_28;
  undefined4 local_24;

  if (*(int *)(param_2 + 0x34) == 2) {
    FUN_000337a0(2,"EAP-TTLS/EAP: initializing Phase 2");
    iVar1 = FUN_0005a0e8(param_1,param_2,0,1);
    if (iVar1 < 0) {
      pcVar3 = "EAP-TTLS/EAP: failed to initialize EAP-Identity";
      goto LAB_0005a62e;
    }
  }
  if (param_4 < (char *)0x4) {
    pcVar3 = "EAP-TTLS/EAP: too short Phase 2 EAP packet (len=%lu)";
  }
  else {
    pcVar6 = (char *)((*(ushort *)(param_3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 2) >> 8)
                     );
    pcVar3 = pcVar6;
    FUN_000337a0(2,"EAP-TTLS/EAP: received Phase 2 EAP: code=%d identifier=%d length=%lu",*param_3,
                 param_3[1],pcVar6);
    if (param_4 < pcVar6) {
      pcVar4 =
      "EAP-TTLS/EAP: Length mismatch in Phase 2 EAP frame (hdr len=%lu, data len in AVP=%lu)";
      uVar2 = 3;
LAB_0005a66c:
      FUN_000337a0(uVar2,pcVar4,pcVar6,param_4,pcVar3);
      return;
    }
    param_4 = (char *)(uint)*param_3;
    if (param_4 != (char *)0x2) {
      pcVar3 = "EAP-TTLS/EAP: Unexpected code=%d in Phase 2 EAP header";
      uVar2 = 3;
      goto LAB_0005a646;
    }
    iVar1 = *(int *)(param_2 + 0x40);
    if (iVar1 != 0) {
      if ((pcVar6 < (char *)0x5) || (param_3[4] != 3)) {
        iVar5 = *(int *)(param_2 + 0x3c);
        local_24 = 1;
        local_30 = pcVar6;
        pcStack_2c = pcVar6;
        local_28 = param_3;
        iVar7 = (**(code **)(iVar5 + 0x20))(param_1,iVar1,&local_30);
        if (iVar7 != 0) {
          pcVar3 = "EAP-TTLS/EAP: Phase2 check() asked to ignore the packet";
LAB_0005a62e:
          FUN_000337a0(2,pcVar3);
          return;
        }
        (**(code **)(iVar5 + 0x24))(param_1,iVar1,&local_30);
        if (*(int *)(param_1 + 0x16c) == 1) {
          FUN_000337a0(2,
                       "EAP-TTLS/EAP: Phase2 method is in pending wait state - save decrypted response"
                      );
          FUN_00033dac(*(undefined4 *)(param_2 + 0x60));
          uVar2 = FUN_00033e2c(&local_30);
          *(undefined4 *)(param_2 + 0x60) = uVar2;
        }
        iVar7 = (**(code **)(iVar5 + 0x28))(param_1,iVar1);
        if (iVar7 == 0) {
          return;
        }
        iVar1 = (**(code **)(iVar5 + 0x30))(param_1,iVar1);
        if (iVar1 == 0) {
          FUN_000337a0(2,"EAP-TTLS/EAP: Phase2 method failed");
          goto LAB_0005a76e;
        }
        param_4 = *(char **)(param_2 + 0x34);
        if (param_4 == (char *)0x3) {
          FUN_0005a134(param_2,5);
          FUN_0005a590(param_1,param_2);
          return;
        }
        if (param_4 == (char *)0x6) {
          return;
        }
        if (param_4 != (char *)0x2) {
          pcVar6 = "eap_ttls_process_phase2_eap_response";
          pcVar4 = "EAP-TTLS: %s - unexpected state %d";
          uVar2 = 2;
          goto LAB_0005a66c;
        }
        iVar1 = FUN_0006e552(param_1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4)
                             ,1);
        if (iVar1 != 0) {
          FUN_00033848(2,"EAP_TTLS: Phase2 Identity not found in the user database",
                       *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
          goto LAB_0005a76e;
        }
        FUN_0005a134(param_2,3);
        uVar2 = **(undefined4 **)(param_1 + 0xd8);
        iVar7 = (*(undefined4 **)(param_1 + 0xd8))[1];
        *(undefined4 *)(param_1 + 0xdc) = 1;
        FUN_000337a0(2,"EAP-TTLS: try EAP type %u:%u",uVar2,iVar7);
        iVar1 = FUN_0005a0e8(param_1,param_2,uVar2,iVar7);
        if (iVar1 == 0) {
          return;
        }
      }
      else {
        FUN_000337d8(2,"EAP-TTLS/EAP: Phase2 type Nak\'ed; allowed types",param_3 + 5,pcVar6 + -5);
        FUN_0006e3f0(param_1,param_3 + 5,pcVar6 + -5);
        iVar1 = *(int *)(param_1 + 0xd8);
        if (((iVar1 == 0) || (iVar5 = *(int *)(param_1 + 0xdc), 7 < iVar5)) ||
           (iVar7 = *(int *)(iVar1 + iVar5 * 8 + 4), iVar7 == 0)) goto LAB_0005a76e;
        uVar2 = *(undefined4 *)(iVar1 + iVar5 * 8);
        *(int *)(param_1 + 0xdc) = iVar5 + 1;
        FUN_000337a0(2,"EAP-TTLS: try EAP type %u:%u",uVar2,iVar7,pcVar3);
        iVar1 = FUN_0005a0e8(param_1,param_2,uVar2,iVar7);
        if (iVar1 == 0) {
          return;
        }
      }
      FUN_000337a0(2,"EAP-TTLS: Failed to initialize EAP type %u:%u",uVar2,iVar7);
LAB_0005a76e:
      FUN_0005a134(param_2,6);
      return;
    }
    param_4 = "eap_ttls_process_phase2_eap_response";
    pcVar3 = "EAP-TTLS/EAP: %s - Phase2 not initialized?!";
  }
  uVar2 = 2;
LAB_0005a646:
  FUN_000337a0(uVar2,pcVar3,param_4);
  return;
}
