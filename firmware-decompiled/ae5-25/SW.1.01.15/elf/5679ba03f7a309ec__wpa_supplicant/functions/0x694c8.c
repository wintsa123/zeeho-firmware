// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ac274、FUN_000c5784、FUN_000204c8、Start、FUN_000aea78，使用字符串 "EAP-TTLS: Start (server ver=%d, own ver=%d)"，并访问全局量 LAB_000695fe，根据条件分支处理。
// 名称：FUN_000694c8
// 地址：0x694c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000694c8(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 local_44 [3];
  byte local_41;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 local_2c;

  iVar1 = FUN_000ac274(param_1,param_2,0x15,param_3,param_4,&local_40,&local_41);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_000c5784(param_4);
  if ((int)((uint)local_41 << 0x1a) < 0) {
    FUN_000204c8(2,"EAP-TTLS: Start (server ver=%d, own ver=%d)",local_41 & 7,param_2[0xd]);
    local_40 = 0;
  }
  local_38 = local_40;
  uStack_34 = local_40;
  local_2c = 1;
  local_3c = 0;
  local_30 = iVar1;
  iVar1 = FUN_000aea78(*(undefined4 *)(param_1 + 0xa8),*param_2);
  if ((iVar1 == 0) || (param_2[0x23] != 0)) {
    if (((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) && (param_2[0x29] != 0)) {
      iVar1 = FUN_0008451a(param_1);
      if (*(int *)(iVar1 + 0x16c) == 2) {
        FUN_000204c8(2,"EAP-TTLS: External certificate check succeeded - continue handshake");
        local_3c = param_2[0x29];
        param_2[0x29] = 0;
      }
      else {
        if (*(int *)(iVar1 + 0x16c) != 3) {
          FUN_000204c8(2,"EAP-TTLS: Continuing to wait external server certificate validation");
LAB_000695fe:
          iVar1 = 0;
          goto LAB_00069588;
        }
        FUN_000204c8(2,"EAP-TTLS: External certificate check failed - force authentication failure")
        ;
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 0;
      }
      iVar1 = 0;
      *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xfb;
      goto LAB_00069588;
    }
    iVar1 = FUN_000ac5a0(param_1,param_2,0x15,param_2[0xd],uVar2,&local_38,&local_3c);
    if (iVar1 < 0) {
      FUN_000204c8(2,"EAP-TTLS: TLS processing failed");
      iVar1 = -1;
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 0;
      goto LAB_00069588;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) {
      FUN_000204c8(2,"EAP-TTLS: Waiting external server certificate validation");
      FUN_00020f5e(param_2[0x29]);
      iVar3 = local_3c;
      iVar1 = 0;
      local_3c = 0;
      param_2[0x29] = iVar3;
      goto LAB_00069588;
    }
    iVar3 = FUN_000aea78(*(undefined4 *)(param_1 + 0xa8),*param_2);
    if (iVar3 != 0) {
      FUN_000204c8(2,"EAP-TTLS: TLS done, proceed to Phase 2");
      if (param_2[0x23] != 0) {
        FUN_000204c8(2,"EAP-TTLS: fast reauth - may skip Phase 2");
        *(undefined4 *)(param_3 + 4) = 3;
        *(undefined4 *)(param_3 + 8) = 1;
      }
      local_44[0] = 0x15;
      iVar3 = param_2[0xc];
      param_2[0x11] = 1;
      if (iVar3 != 0) {
        pcVar5 = "EXPORTER_EAP_TLS_Key_Material";
        puVar6 = local_44;
      }
      else {
        pcVar5 = "ttls keying material";
        puVar6 = (undefined1 *)0x0;
      }
      FUN_000684ec(param_2 + 0x25);
      iVar3 = FUN_000ac0c8(param_1,param_2,pcVar5,puVar6,iVar3 != 0,0x80);
      param_2[0x25] = iVar3;
      if (iVar3 == 0) {
        pcVar5 = "EAP-TTLS: Failed to derive key";
        uVar4 = 3;
LAB_000696c4:
        FUN_000204c8(uVar4,pcVar5);
      }
      else {
        FUN_000208a8(2,"EAP-TTLS: Derived key",iVar3,0x40);
        FUN_000208a8(2,"EAP-TTLS: Derived EMSK",param_2[0x25] + 0x40);
        free((void *)param_2[0x26]);
        iVar3 = FUN_000ac106(param_1,param_2,0x15,param_2 + 0x27);
        param_2[0x26] = iVar3;
        if (iVar3 == 0) {
          pcVar5 = "EAP-TTLS: Failed to derive Session-Id";
          uVar4 = 5;
          goto LAB_000696c4;
        }
        FUN_00020888(2,"EAP-TTLS: Derived Session-Id",iVar3,param_2[0x27]);
      }
      if ((local_3c == 0) || (*(int *)(local_3c + 4) == 0)) {
        iVar1 = FUN_00069010(param_1,param_2,param_3,uVar2,0,&local_3c);
        if (iVar1 != 0) {
          FUN_000204c8(4,"EAP-TTLS: failed to process early start for Phase 2");
        }
        param_2[0x23] = 0;
        goto LAB_000695fe;
      }
      param_2[0x23] = 0;
    }
    if (iVar1 != 2) goto LAB_00069588;
    FUN_00020f5e(param_2[0x28]);
    param_2[0x28] = local_3c;
    local_3c = 0;
  }
  iVar1 = FUN_00069010(param_1,param_2,param_3,uVar2,&local_38,&local_3c);
LAB_00069588:
  if (*(int *)(param_3 + 4) == 4) {
    *(undefined1 *)(param_3 + 0xc) = 0;
    if (*(int *)(param_3 + 8) - 1U < 2) {
      FUN_000204c8(2,"EAP-TTLS: Authentication completed successfully");
      uVar4 = *(undefined4 *)(param_3 + 8);
      param_2[0x10] = 1;
      param_2[0x12] = uVar4;
      if ((param_2[0x2a] == 0) && (param_2[0x2b] == 0)) {
        *(undefined4 *)(param_3 + 4) = 3;
        param_2[0x2a] = 1;
      }
    }
  }
  else if ((*(int *)(param_3 + 4) == 3) && (*(int *)(param_3 + 8) - 1U < 2)) {
    FUN_000204c8(2,"EAP-TTLS: Authentication completed successfully (MAY_CONT)");
    param_2[0x10] = 1;
    param_2[0x12] = *(undefined4 *)(param_3 + 8);
  }
  else if ((param_2[0x12] != 0) && ((param_2[0x10] != 0 && (param_2[1] == 0)))) {
    FUN_000204c8(2,"EAP-TTLS: Restore success decision after fragmented frame sent completely");
    *(undefined4 *)(param_3 + 8) = param_2[0x12];
  }
  if (iVar1 == 1) {
    FUN_00020f5e(local_3c);
    local_3c = FUN_000ac1d4(uVar2,0x15,param_2[0xd]);
  }
  return local_3c;
}
