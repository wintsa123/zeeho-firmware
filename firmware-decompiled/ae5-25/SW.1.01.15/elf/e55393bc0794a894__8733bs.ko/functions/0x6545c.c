// 功能：实现 aes_ccm_ad：处理相关业务逻辑；调用 aes_encrypt_init、_rtw_memcpy、wpa_hexdump_key、aes_encrypt、FUN_00065200，使用字符串 "CCM U"，根据条件分支处理，包含循环遍历。
// 名称：aes_ccm_ad
// 地址：0x6545c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
aes_ccm_ad(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,uint param_8,int param_9,undefined4 param_10)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  byte abStack_60 [16];
  byte abStack_50 [16];
  undefined1 local_40;
  undefined1 auStack_3f [13];
  undefined1 local_32;
  undefined1 local_31;
  undefined1 auStack_30 [16];

  bVar8 = 0xf < param_4;
  bVar7 = param_4 == 0x10;
  if (param_4 < 0x11) {
    bVar8 = 0x1d < param_8;
    bVar7 = param_8 == 0x1e;
  }
  if (bVar8 && !bVar7) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = aes_encrypt_init();
    if (iVar1 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      local_40 = 1;
      _rtw_memcpy(auStack_3f,param_3,0xd);
      wpa_hexdump_key(0,"CCM U",param_9,param_4);
      local_32 = 0;
      local_31 = 0;
      aes_encrypt(iVar1,&local_40,abStack_60);
      if (param_4 != 0) {
        pbVar5 = (byte *)(param_9 + -1);
        pbVar6 = pbVar5 + param_4;
        pbVar2 = abStack_60;
        pbVar4 = abStack_50;
        do {
          pbVar5 = pbVar5 + 1;
          *pbVar4 = *pbVar2 ^ *pbVar5;
          pbVar2 = pbVar2 + 1;
          pbVar4 = pbVar4 + 1;
        } while (pbVar5 != pbVar6);
      }
      wpa_hexdump_key(0,"CCM T",abStack_50,param_4);
      FUN_00065200(iVar1,2,param_5,param_6,param_10,&local_40);
      FUN_000652a8(iVar1,param_4,2,param_3,param_7,param_8,param_6,auStack_30);
      FUN_00065194(iVar1,param_10,param_6,auStack_30);
      aes_encrypt_deinit(iVar1);
      iVar1 = os_memcmp_const(auStack_30,abStack_50,param_4);
      uVar3 = 0;
      if (iVar1 != 0) {
        wpa_printf(0,"CCM: Auth mismatch");
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}
