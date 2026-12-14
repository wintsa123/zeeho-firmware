// 功能：实现 aes_ccm_ae：处理相关业务逻辑；调用 aes_encrypt_init、FUN_000652a8、FUN_00065194、_rtw_memcpy、FUN_00065200，使用字符串 "CCM T"，根据条件分支处理，包含循环遍历。
// 名称：aes_ccm_ae
// 地址：0x6536c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
aes_ccm_ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,uint param_8,undefined4 param_9,int param_10)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  byte abStack_58 [16];
  undefined1 local_48;
  undefined1 auStack_47 [13];
  undefined1 local_3a;
  undefined1 local_39;
  byte abStack_38 [20];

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
      FUN_000652a8(iVar1,param_4,2,param_3,param_7,param_8,param_6,abStack_38);
      FUN_00065194(iVar1,param_5,param_6,abStack_38);
      local_48 = 1;
      _rtw_memcpy(auStack_47,param_3,0xd);
      FUN_00065200(iVar1,2,param_5,param_6,param_9,&local_48);
      wpa_hexdump_key(0,"CCM T",abStack_38,param_4);
      local_3a = 0;
      local_39 = 0;
      aes_encrypt(iVar1,&local_48,abStack_58);
      if (param_4 != 0) {
        pbVar5 = (byte *)(param_10 + -1);
        pbVar6 = pbVar5 + param_4;
        pbVar2 = abStack_38;
        pbVar4 = abStack_58;
        do {
          pbVar5 = pbVar5 + 1;
          *pbVar5 = *pbVar2 ^ *pbVar4;
          pbVar2 = pbVar2 + 1;
          pbVar4 = pbVar4 + 1;
        } while (pbVar5 != pbVar6);
      }
      wpa_hexdump_key(0,"CCM U",param_10,param_4);
      aes_encrypt_deinit(iVar1);
      uVar3 = 0;
    }
  }
  return uVar3;
}
