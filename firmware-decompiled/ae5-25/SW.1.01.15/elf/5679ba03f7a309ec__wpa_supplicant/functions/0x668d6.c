// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008451a、FUN_000204c8、FUN_000ac274、FUN_000c5784、FUN_000ac5a0，使用字符串 "EAP-TLS: External certificate check succeeded…"，并访问全局量 LAB_000669c8，根据条件分支处理。
// 名称：FUN_000668d6
// 地址：0x668d6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000668d6(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 local_3c [3];
  byte local_39;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_24;

  if (((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) && (param_2[0x12] != 0)) {
    iVar2 = FUN_0008451a();
    if (*(int *)(iVar2 + 0x16c) == 2) {
      FUN_000204c8(2,"EAP-TLS: External certificate check succeeded - continue handshake");
      iVar2 = param_2[0x12];
      param_2[0x12] = 0;
      bVar1 = *(byte *)(param_1 + 0xe0);
    }
    else {
      if (*(int *)(iVar2 + 0x16c) != 3) {
        FUN_000204c8(2,"EAP-TLS: Continuing to wait external server certificate validation");
        return 0;
      }
      FUN_000204c8(2,"EAP-TLS: External certificate check failed - force authentication failure");
      iVar2 = 0;
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 0;
      bVar1 = *(byte *)(param_1 + 0xe0);
    }
    *(byte *)(param_1 + 0xe0) = bVar1 & 0xfb;
    return iVar2;
  }
  iVar2 = FUN_000ac274(param_1,param_2,*(undefined1 *)(param_2 + 0x11),param_3,param_4,&local_38,
                       &local_39);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_000c5784(param_4);
  if ((int)((uint)local_39 << 0x1a) < 0) {
    FUN_000204c8(2,"EAP-TLS: Start");
    local_38 = 0;
  }
  local_24 = 1;
  local_30 = local_38;
  uStack_2c = local_38;
  local_34 = 0;
  local_28 = iVar2;
  iVar2 = FUN_000ac5a0(param_1,param_2,*(undefined1 *)(param_2 + 0x11),0,uVar3,&local_30,&local_34);
  iVar4 = local_34;
  if (iVar2 < 0) {
    FUN_000204c8(2,"EAP-TLS: TLS processing failed");
    *(undefined4 *)(param_3 + 4) = 4;
    *(undefined4 *)(param_3 + 8) = 0;
    if (iVar4 != 0) {
      return iVar4;
    }
    goto LAB_000669c8;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) {
    FUN_000204c8(2,"EAP-TLS: Waiting external server certificate validation");
    FUN_00020f40(param_2[0x12]);
    param_2[0x12] = local_34;
    return 0;
  }
  if ((((iVar2 == 2) && (param_2[0xc] != 0)) && (*(int *)(local_34 + 4) == 1)) &&
     (**(char **)(local_34 + 8) == '\0')) {
    FUN_000204c8(2,"EAP-TLS: ACKing Commitment Message");
    FUN_000ac458(param_2);
    iVar2 = 1;
  }
  iVar4 = FUN_000aea78(param_2[0x10],*param_2);
  if (iVar4 != 0) {
    local_3c[0] = 0xd;
    FUN_000204c8(2,"EAP-TLS: Done");
    if (param_2[1] == 0) {
      iVar4 = param_2[0xc];
      if (iVar4 == 0) {
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 2;
        pcVar6 = "client EAP encryption";
        puVar7 = (undefined1 *)0x0;
      }
      else {
        *(undefined4 *)(param_3 + 4) = 3;
        *(undefined4 *)(param_3 + 8) = 1;
        puVar7 = local_3c;
        pcVar6 = "EXPORTER_EAP_TLS_Key_Material";
      }
      FUN_00066894(param_2 + 0xd);
      iVar4 = FUN_000ac0c8(param_1,param_2,pcVar6,puVar7,iVar4 != 0,0x80);
      param_2[0xd] = iVar4;
      if (iVar4 == 0) {
        FUN_000204c8(3,"EAP-TLS: Failed to derive key",0);
      }
      else {
        FUN_000208a8(2,"EAP-TLS: Derived key",iVar4,0x40);
        FUN_000208a8(2,"EAP-TLS: Derived EMSK",param_2[0xd] + 0x40);
      }
      free((void *)param_2[0xe]);
      iVar4 = FUN_000ac106(param_1,param_2,0xd,param_2 + 0xf);
      param_2[0xe] = iVar4;
      if (iVar4 != 0) {
        FUN_00020888(2,"EAP-TLS: Derived Session-Id",iVar4,param_2[0xf]);
        goto LAB_00066ab8;
      }
      pcVar6 = "EAP-TLS: Failed to derive Session-Id";
      uVar5 = 5;
    }
    else {
      pcVar6 = "EAP-TLS: Fragment(s) remaining";
      uVar5 = 2;
    }
    FUN_000204c8(uVar5,pcVar6);
  }
LAB_00066ab8:
  if (iVar2 != 1) {
    return local_34;
  }
  FUN_00020f40(local_34);
LAB_000669c8:
  iVar2 = FUN_000ac1d4(uVar3,*(undefined1 *)(param_2 + 0x11),0);
  return iVar2;
}
