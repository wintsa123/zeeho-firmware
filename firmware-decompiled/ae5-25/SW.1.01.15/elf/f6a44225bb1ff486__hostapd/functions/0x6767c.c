// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000634f4、FUN_000337a0、FUN_000337d8、FUN_000636e0、FUN_00063518，使用字符串 "DPP: Unsupported group %u - cannot reconfigur…"，并访问全局量 LAB_000676dc，根据条件分支处理。
// 名称：FUN_0006767c
// 地址：0x6767c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006767c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5,
                int param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;

  iVar1 = FUN_000634f4(param_5);
  if (iVar1 == 0) {
    FUN_000337a0(2,"DPP: Unsupported group %u - cannot reconfigure",param_5);
    return 0;
  }
  if (param_6 == 0) {
    FUN_000337a0(3,"DPP: Missing required A-NONCE attribute",param_5);
    return 0;
  }
  FUN_000337d8(1,"DPP: A-NONCE",param_6,param_7);
  pkey = (EVP_PKEY *)FUN_000636e0(*(undefined4 *)(param_3 + 0x10),param_6,param_7);
  if (pkey == (EVP_PKEY *)0x0) {
    pcVar4 = "DPP: Invalid A-NONCE";
LAB_000676dc:
    FUN_000337a0(3,pcVar4);
    return 0;
  }
  FUN_00063518("A-NONCE",pkey);
  if (param_8 == 0) {
    pcVar4 = "DPP: Missing required E\'-id attribute";
    goto LAB_000676dc;
  }
  pkey_00 = (EVP_PKEY *)FUN_000636e0(*(undefined4 *)(param_3 + 0x10),param_8,param_9);
  if (pkey_00 == (EVP_PKEY *)0x0) {
    FUN_000337a0(3,"DPP: Invalid E\'-id");
    EVP_PKEY_free(pkey);
    return 0;
  }
  FUN_00063518("E\'-id",pkey_00);
  iVar2 = FUN_00065778(*(undefined4 *)(param_3 + 0x44),pkey,pkey_00);
  EVP_PKEY_free(pkey);
  EVP_PKEY_free(pkey_00);
  if (iVar2 == 0) {
    pcVar4 = "DPP: Could not decrypt E\'-id";
    goto LAB_000676dc;
  }
  FUN_00075882(iVar2,1);
  iVar2 = FUN_0005c458(param_1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(iVar2 + 0x3bc) = param_3;
  *(undefined4 *)(iVar2 + 0x44) = 1;
  *(undefined4 *)(iVar2 + 0x368) = 1;
  *(undefined4 *)(iVar2 + 0x36c) = 1;
  *(undefined1 *)(iVar2 + 0x37c) = 2;
  *(undefined4 *)(iVar2 + 0x380) = 1;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(undefined1 *)(iVar2 + 0xa98) = 1;
  if ((param_4 != 0) && (iVar5 = FUN_0005c148(iVar2,param_4,0), iVar5 < 0)) goto LAB_000677a2;
  if (*(int *)(param_3 + 0x3c) == 0) {
    FUN_000337a0(2,"DPP: Sign own Configurator Connector for reconfiguration with curve %s",
                 **(undefined4 **)(param_3 + 0x38));
    uVar6 = FUN_00063714(iVar1);
    *(int *)(param_3 + 0x40) = (int)uVar6;
    if (((int)uVar6 == 0) ||
       (iVar5 = FUN_00033cfc((uint)(*(int *)(iVar1 + 0x10) * 8) / 3 + 1000,
                             (int)((ulonglong)uVar6 >> 0x20),*(int *)(iVar1 + 0x10) * 0x55555558),
       iVar5 == 0)) {
      iVar5 = 0;
LAB_0006778e:
      iVar1 = -1;
    }
    else {
      FUN_00078ef0(iVar5,0);
      FUN_00078f16(iVar5,"groups");
      FUN_00078ef0(iVar5,0);
      FUN_00078e40(iVar5,"groupId",&DAT_000a98ac);
      FUN_00078f3a(iVar5);
      FUN_00078e40(iVar5,"netRole","configurator");
      FUN_00078f10(iVar5);
      FUN_00078f34(iVar5);
      FUN_00078f3a(iVar5);
      iVar1 = FUN_0005d006(iVar5,"netAccessKey",*(undefined4 *)(param_3 + 0x40),0,iVar1);
      if (iVar1 < 0) {
        FUN_000337a0(2,"DPP: Failed to build netAccessKey JWK");
        goto LAB_0006778e;
      }
      FUN_00078f10(iVar5);
      FUN_000337a0(2,"DPP: dppCon: %s",*(undefined4 *)(iVar5 + 8));
      iVar1 = FUN_0006501c(param_3,iVar5);
      *(int *)(param_3 + 0x3c) = iVar1;
      if (iVar1 == 0) goto LAB_0006778e;
      FUN_000337a0(2,"DPP: signedConnector: %s",iVar1);
      iVar1 = 0;
    }
    FUN_00033dac(iVar5);
    if (iVar1 != 0) goto LAB_000677a2;
  }
  iVar1 = FUN_00077f5c(iVar2 + 0xbe,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc));
  if (iVar1 == 0) {
    sVar3 = strlen(*(char **)(*(int *)(iVar2 + 0x3bc) + 0x3c));
    iVar1 = FUN_0005bba0(0xf,*(int *)(*(int *)(iVar2 + 0xc) + 0xc) + 0x12 + sVar3);
    if (iVar1 != 0) {
      FUN_00067478(iVar1,0x1016);
      FUN_00067478(iVar1,1);
      FUN_0006748a(iVar1,*(undefined1 *)(iVar2 + 0xa98));
      FUN_00067478(iVar1,0x1019);
      FUN_00067478(iVar1,1);
      FUN_0006748a(iVar1,(undefined1)DAT_000d01c4);
      FUN_00067478(iVar1,0x100d);
      sVar3 = strlen(*(char **)(*(int *)(iVar2 + 0x3bc) + 0x3c));
      FUN_00067478(iVar1,sVar3 & 0xffff);
      pcVar4 = *(char **)(*(int *)(iVar2 + 0x3bc) + 0x3c);
      sVar3 = strlen(pcVar4);
      FUN_00067498(iVar1,pcVar4,sVar3);
      FUN_00067478(iVar1,0x1022);
      FUN_00067478(iVar1,*(undefined2 *)(*(int *)(iVar2 + 0xc) + 0xc));
      FUN_00067498(iVar1,iVar2 + 0xbe,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc));
      FUN_000674b4("DPP: Reconfig Authentication Request frame attributes",iVar1);
      *(int *)(iVar2 + 0xf8) = iVar1;
      return iVar2;
    }
    *(undefined4 *)(iVar2 + 0xf8) = 0;
  }
  else {
    FUN_000337a0(5,"DPP: Failed to generate C-nonce");
  }
LAB_000677a2:
  FUN_0005cec4(iVar2);
  return 0;
}
