// 功能：功能未能确认；函数体调用了 FUN_080206f0、FUN_08031614。
// 名称：FUN_08014e48
// 地址：0x8014e48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08014e48(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)param_1[1] * 0x100 + (uint)*param_1 * 0x10000 + (uint)param_1[2];
  if (((DAT_20007aa2 & 3) == 1) || (0x31 < _DAT_20007b1c)) {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x324,"DidF201faild,WriteFlag=%d,Mileage = %d",DAT_20007aa2 & 3,_DAT_20007b1c);
    *param_3 = 0x22;
    uVar1 = 1;
  }
  else {
    _DAT_20007b1c = uVar2;
    FUN_08031614(0);
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x314,"F201 write odo");
    FUN_08026534(&DAT_20007b1c);
    FUN_08049422(_DAT_20007b1c);
    DAT_20007aa2 = DAT_20007aa2 & 0xfc | 1;
    FUN_080324ec(9);
    _DAT_20006910 = uVar2;
    FUN_0802af30(1);
    uVar1 = 0;
  }
  return uVar1;
}
