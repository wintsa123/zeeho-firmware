// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ac274、FUN_000204c8、Start、FUN_000aea78、FUN_0008451a，使用字符串 "EAP-PEAP: Start (server ver=%d, own ver=%d)"，并访问全局量 LAB_00067e5e，根据条件分支处理。
// 名称：FUN_00067da0
// 地址：0x67da0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00067da0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_44 [3];
  byte local_41;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 local_2c;

  iVar2 = FUN_000ac274(param_1,param_2,0x19,param_3,param_4,&local_40,&local_41);
  if (iVar2 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_4 + 8);
  uVar1 = *(undefined1 *)(iVar7 + 1);
  if ((int)((uint)local_41 << 0x1a) < 0) {
    FUN_000204c8(2,"EAP-PEAP: Start (server ver=%d, own ver=%d)",local_41 & 7,param_2[0xd]);
    if ((int)(local_41 & 7) < (int)param_2[0xd]) {
      param_2[0xd] = local_41 & 7;
    }
    iVar4 = param_2[0xe];
    if ((-1 < iVar4) && (iVar4 != param_2[0xd])) {
      FUN_000204c8(4,"EAP-PEAP: Failed to select forced PEAP version %d",iVar4);
      *(undefined1 *)(param_3 + 0xc) = 0;
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 0;
      return 0;
    }
    FUN_000204c8(2,"EAP-PEAP: Using PEAP version %d");
    local_40 = 0;
  }
  local_38 = local_40;
  uStack_34 = local_40;
  local_2c = 1;
  local_3c = 0;
  local_30 = iVar2;
  iVar2 = FUN_000aea78(*(undefined4 *)(param_1 + 0xa8),*param_2);
  if ((iVar2 == 0) || (param_2[0x1a] != 0)) {
    if (((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) && (param_2[0x20] != 0)) {
      iVar2 = FUN_0008451a(param_1);
      if (*(int *)(iVar2 + 0x16c) == 2) {
        FUN_000204c8(2,"EAP-PEAP: External certificate check succeeded - continue handshake");
        uVar3 = param_2[0x20];
        param_2[0x20] = 0;
        *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xfb;
        return uVar3;
      }
      if (*(int *)(iVar2 + 0x16c) == 3) {
        FUN_000204c8(2,"EAP-PEAP: External certificate check failed - force authentication failure")
        ;
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 0;
        *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xfb;
        return 0;
      }
      FUN_000204c8(2,"EAP-PEAP: Continuing to wait external server certificate validation");
      return 0;
    }
    iVar2 = FUN_000ac5a0(param_1,param_2,0x19,param_2[0xd],uVar1,&local_38,&local_3c);
    if (iVar2 < 0) {
      FUN_000204c8(2,"EAP-PEAP: TLS processing failed");
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 0;
      return local_3c;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) {
      FUN_000204c8(2,"EAP-PEAP: Waiting external server certificate validation");
      FUN_00020f5e(param_2[0x20]);
      param_2[0x20] = local_3c;
      return 0;
    }
    iVar4 = FUN_000aea78(*(undefined4 *)(param_1 + 0xa8),*param_2);
    if (iVar4 != 0) {
      local_44[0] = 0x19;
      FUN_000204c8(2,"EAP-PEAP: TLS done, proceed to Phase 2");
      FUN_00066f30(param_2 + 0x1c);
      if (param_2[0xc] == 0) {
        if (param_2[0xf] == 0) {
          pcVar6 = "client EAP encryption";
          puVar5 = (undefined1 *)0x0;
          uVar3 = 0;
        }
        else {
          pcVar6 = "client PEAP encryption";
          puVar5 = (undefined1 *)0x0;
          uVar3 = 0;
        }
      }
      else {
        pcVar6 = "EXPORTER_EAP_TLS_Key_Material";
        puVar5 = local_44;
        uVar3 = 1;
      }
      FUN_000204c8(2,"EAP-PEAP: using label \'%s\' in key derivation",pcVar6);
      iVar4 = FUN_000ac0c8(param_1,param_2,pcVar6,puVar5,uVar3,0x80);
      param_2[0x1c] = iVar4;
      if (iVar4 == 0) {
        FUN_000204c8(2,"EAP-PEAP: Failed to derive key",0);
      }
      else {
        FUN_000208a8(2,"EAP-PEAP: Derived key",iVar4,0x40);
        FUN_000208a8(2,"EAP-PEAP: Derived EMSK",param_2[0x1c] + 0x40);
      }
      free((void *)param_2[0x1d]);
      iVar4 = FUN_000ac106(param_1,param_2,0x19,param_2 + 0x1e);
      param_2[0x1d] = iVar4;
      if (iVar4 == 0) {
        FUN_000204c8(5,"EAP-PEAP: Failed to derive Session-Id",0);
      }
      else {
        FUN_00020888(2,"EAP-PEAP: Derived Session-Id",iVar4,param_2[0x1e]);
      }
      if ((*(int *)(param_1 + 0xb0) != 0) && (param_2[0x1a] != 0)) {
        FUN_000204c8(2,"EAP-PEAP: Workaround - allow outer EAP-Success to terminate PEAP resumption"
                    );
        *(undefined4 *)(param_3 + 8) = 1;
        param_2[0x12] = 1;
      }
      param_2[0x1a] = 0;
    }
    if (iVar2 != 2) goto LAB_00067e5e;
    FUN_00020f5e(param_2[0x1f]);
    param_2[0x1f] = local_3c;
    local_3c = 0;
  }
  iVar2 = FUN_000671d0(param_1,param_2,param_3,iVar7,&local_38,&local_3c);
LAB_00067e5e:
  if (*(int *)(param_3 + 4) == 4) {
    *(undefined1 *)(param_3 + 0xc) = 0;
  }
  if (iVar2 == 1) {
    FUN_00020f5e(local_3c);
    uVar3 = FUN_000ac1d4(uVar1,0x19,param_2[0xd]);
    return uVar3;
  }
  return local_3c;
}
