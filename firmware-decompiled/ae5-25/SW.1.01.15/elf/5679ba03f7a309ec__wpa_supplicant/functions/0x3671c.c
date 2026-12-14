// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、FUN_00032fb8、FUN_000b1f10、FUN_000b2314、EVP_PKEY_free，使用字符串 "DPP: Build Reconfig Announcement frame"，并访问全局量 LAB_00036752，根据条件分支处理。
// 名称：FUN_0003671c
// 地址：0x3671c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0003671c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 auStack_38 [32];

  FUN_000204c8(2,"DPP: Build Reconfig Announcement frame");
  pkey = (EVP_PKEY *)FUN_00032fb8(&local_3c,param_3,param_4);
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_000204c8(5,"DPP: Failed to parse own netAccessKey");
    iVar3 = 0;
    iVar1 = 0;
    iVar2 = 0;
    goto LAB_00036752;
  }
  pkey_00 = (EVP_PKEY *)FUN_000b1f10(param_1,param_2);
  if (pkey_00 == (EVP_PKEY *)0x0) {
    FUN_000204c8(5,"DPP: Failed to parse local C-sign-key information");
    iVar3 = 0;
    iVar1 = 0;
    iVar2 = 0;
    goto LAB_00036752;
  }
  iVar1 = FUN_000b2314(pkey_00,1);
  EVP_PKEY_free(pkey_00);
  if (iVar1 == 0) {
LAB_00036796:
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    local_44 = *(undefined4 *)(iVar1 + 8);
    local_40 = *(undefined4 *)(iVar1 + 4);
    FUN_00020888(2,"DPP: Uncompressed C-sign key");
    iVar2 = FUN_000b07ba(1,&local_44,&local_40,auStack_38);
    FUN_00020f40(iVar1);
    if (iVar2 < 0) goto LAB_00036796;
    FUN_00020888(2,"DPP: kid = SHA256(uncompressed C-sign key)",auStack_38,0x20);
    iVar1 = FUN_00034ec4(param_5);
    if (iVar1 < 0) {
      FUN_000204c8(5,"DPP: Failed to generate E\'-id");
      goto LAB_00036796;
    }
    iVar1 = FUN_000b2314(*(undefined4 *)(param_5 + 0xc),0);
    iVar2 = FUN_000b2314(*(undefined4 *)(param_5 + 0x10),0);
    if (iVar1 == 0) {
      iVar3 = 0;
      goto LAB_00036752;
    }
    iVar3 = iVar2;
    if (iVar2 != 0) {
      iVar3 = FUN_0002be8c(0xe,*(int *)(iVar1 + 4) + *(int *)(iVar2 + 4) + 0x32);
      if (iVar3 != 0) {
        FUN_000204c8(2,"DPP: Configurator C-sign key Hash");
        FUN_000366cc(iVar3,0x101e);
        FUN_000366cc(iVar3,0x20);
        FUN_000366ec(iVar3,auStack_38,0x20);
        FUN_000204c8(2,"DPP: Finite Cyclic Group: %u",*(undefined2 *)(local_3c + 0x18));
        FUN_000366cc(iVar3,0x1012);
        FUN_000366cc(iVar3,2);
        FUN_000366cc(iVar3,*(undefined2 *)(local_3c + 0x18));
        FUN_000366cc(iVar3,0x1020);
        FUN_000366cc(iVar3,*(undefined2 *)(iVar1 + 4));
        FUN_000366ec(iVar3,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
        FUN_000366cc(iVar3,0x1021);
        FUN_000366cc(iVar3,*(undefined2 *)(iVar2 + 4));
        FUN_000366ec(iVar3,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
        FUN_00036708("DPP: Reconfig Announcement frame attributes",iVar3);
      }
      goto LAB_00036752;
    }
  }
  iVar2 = iVar3;
LAB_00036752:
  FUN_00020f40(iVar1);
  FUN_00020f40(iVar2);
  EVP_PKEY_free(pkey);
  return iVar3;
}
