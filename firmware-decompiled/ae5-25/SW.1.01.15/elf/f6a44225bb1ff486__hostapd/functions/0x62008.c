// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0005bb90、FUN_0005bbee、FUN_000337d8、memcmp，使用字符串 "DPP: TESTING - stop at Authentication Confirm"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00062008
// 地址：0x62008
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00062008(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  byte *pbVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  size_t __size;
  uint uVar8;
  short local_82;
  short local_80;
  ushort local_7e;
  short local_7c;
  ushort local_7a;
  uint local_78;
  int local_74;
  uint local_70;
  int local_6c;
  undefined4 uStack_68;
  int local_64;

  if (DAT_000d02f4 == 0x59) {
    FUN_000337a0(3,"DPP: TESTING - stop at Authentication Confirm");
    return 0xffffffff;
  }
  if ((((*(int *)(param_1 + 0x368) != 0) || (*(int *)(param_1 + 0x14) == 0)) ||
      (*(int *)(param_1 + 0x370) == 0)) || (*(int *)(param_1 + 0x44) != 0)) {
    FUN_000337a0(2,"DPP: initiator=%d own_bi=%d waiting_auth_conf=%d",*(int *)(param_1 + 0x368),
                 *(int *)(param_1 + 0x14) != 0,*(int *)(param_1 + 0x370));
    pcVar6 = "Unexpected Authentication Confirm";
LAB_00062054:
    FUN_0005bb90(param_1,pcVar6);
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x370) = 0;
  iVar1 = FUN_0005bbee(param_3,param_4,0x1004,&local_7e);
  if ((iVar1 == 0) || (local_7e < 0x10)) {
    pcVar6 = "Missing or invalid required Wrapped Data attribute";
    goto LAB_00062054;
  }
  iVar7 = (iVar1 + -4) - param_3;
  FUN_000337d8(2,"DPP: Wrapped data",iVar1);
  pvVar2 = (void *)FUN_0005bbee(param_3,iVar7,0x1002,&local_82);
  if ((pvVar2 == (void *)0x0) || (local_82 != 0x20)) {
    pcVar6 = "Missing or invalid required Responder Bootstrapping Key Hash attribute";
    goto LAB_00062054;
  }
  FUN_000337d8(2,"DPP: Responder Bootstrapping Key Hash",pvVar2,0x20);
  iVar3 = memcmp(pvVar2,(void *)(*(int *)(param_1 + 0x14) + 0xb0),0x20);
  if (iVar3 != 0) {
    FUN_000337d8(2,"DPP: Expected Responder Bootstrapping Key Hash",*(int *)(param_1 + 0x10) + 0xb0,
                 0x20);
    pcVar6 = "Responder Bootstrapping Key Hash mismatch";
    goto LAB_00062054;
  }
  pvVar2 = (void *)FUN_0005bbee(param_3,iVar7,0x1001,&local_80);
  if (pvVar2 == (void *)0x0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      pcVar6 = "Missing Initiator Bootstrapping Key Hash attribute";
      goto LAB_00062054;
    }
  }
  else {
    if (local_80 != 0x20) {
      pcVar6 = "Invalid Initiator Bootstrapping Key Hash attribute";
      goto LAB_00062054;
    }
    FUN_000337d8(1,"DPP: Initiator Bootstrapping Key Hash",pvVar2,0x20);
    if ((*(int *)(param_1 + 0x10) == 0) ||
       (iVar3 = memcmp(pvVar2,(void *)(*(int *)(param_1 + 0x10) + 0xb0),0x20), iVar3 != 0)) {
      pcVar6 = "Initiator Bootstrapping Key Hash mismatch";
      goto LAB_00062054;
    }
  }
  pbVar4 = (byte *)FUN_0005bbee(param_3,iVar7,0x1000,&local_7c);
  if ((pbVar4 == (byte *)0x0) || (local_7c == 0)) {
    pcVar6 = "Missing or invalid required DPP Status attribute";
    goto LAB_00062054;
  }
  FUN_000337a0(2,"DPP: Status %u",*pbVar4);
  if (*pbVar4 - 1 < 2) {
    uVar8 = (uint)local_7e;
    uStack_68 = 6;
    __size = uVar8 - 0x10;
    local_70 = param_2;
    local_6c = param_3;
    local_64 = iVar7;
    FUN_000337d8(2,"DDP: AES-SIV AD[0]",param_2);
    FUN_000337d8(2,"DDP: AES-SIV AD[1]",local_6c,local_64);
    FUN_000337d8(2,"DPP: AES-SIV ciphertext",iVar1,uVar8);
    pvVar2 = malloc(__size);
    if ((pvVar2 != (void *)0x0) &&
       (iVar1 = FUN_00076c2a(param_1 + 0x2a8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar1,
                             uVar8,2,&local_70,&uStack_68,pvVar2), -1 < iVar1)) {
      FUN_000337d8(2,"DPP: AES-SIV cleartext",pvVar2,__size);
      iVar1 = FUN_0005bc26(pvVar2,__size);
      if ((-1 < iVar1) &&
         ((pvVar5 = (void *)FUN_0005bbee(pvVar2,__size,0x1007,&local_78), pvVar5 != (void *)0x0 &&
          (uVar8 = local_78 & 0xffff, uVar8 == *(uint *)(*(int *)(param_1 + 0xc) + 0xc))))) {
        iVar1 = memcmp(pvVar5,(void *)(param_1 + 0x7e),uVar8);
        if (iVar1 != 0) {
          FUN_000337d8(2,"DPP: Received R-nonce",pvVar5,uVar8);
          FUN_000337d8(2,"DPP: Expected R-nonce",(void *)(param_1 + 0x7e),local_78 & 0xffff);
        }
      }
    }
  }
  else {
    if (*pbVar4 != 0) {
      pcVar6 = "Authentication failed";
      goto LAB_00062054;
    }
    local_70 = 6;
    local_78 = param_2;
    local_74 = param_3;
    local_6c = iVar7;
    FUN_000337d8(2,"DDP: AES-SIV AD[0]",param_2);
    FUN_000337d8(2,"DDP: AES-SIV AD[1]",local_74,local_6c);
    FUN_000337d8(2,"DPP: AES-SIV ciphertext",iVar1,local_7e);
    __size = local_7e - 0x10;
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00076c2a(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar1,
                         (uint)local_7e,2,&local_78,&local_70,pvVar2);
    if (-1 < iVar1) {
      FUN_000337d8(2,"DPP: AES-SIV cleartext",pvVar2,__size);
      iVar1 = FUN_0005bc26(pvVar2,__size);
      if (((-1 < iVar1) &&
          (pvVar5 = (void *)FUN_0005bbee(pvVar2,__size,0x100a,&local_7a), pvVar5 != (void *)0x0)) &&
         ((uint)local_7a == *(uint *)(*(int *)(param_1 + 0xc) + 4))) {
        FUN_000337d8(2,"DPP: Received Initiator Authenticating Tag",pvVar5);
        iVar1 = FUN_00064208(param_1,&uStack_68);
        if (iVar1 < 0) goto LAB_0006219c;
        FUN_000337d8(2,"DPP: Calculated Initiator Authenticating Tag",&uStack_68,local_7a);
        iVar1 = memcmp(pvVar5,&uStack_68,(uint)local_7a);
        if (iVar1 == 0) {
          FUN_00033632(pvVar2,__size);
          FUN_00060174(param_1);
          return 0;
        }
      }
    }
  }
  FUN_0005bb90(param_1);
LAB_0006219c:
  FUN_00033632(pvVar2,__size);
  return 0xffffffff;
}
