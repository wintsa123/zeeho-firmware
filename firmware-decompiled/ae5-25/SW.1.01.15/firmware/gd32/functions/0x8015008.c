// 功能：功能未能确认；涉及诊断数据项，日志含“read tpms status fail!”；引用 0x20007e2c、0x20007e35。
// 名称：FUN_08015008
// 地址：0x8015008
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08015008(byte *param_1)

{
  int iVar1;

  iVar1 = FUN_080324a8(0x17,&DAT_20007e2c);
  FUN_0803b908(0x14);
  if (iVar1 == 0) {
    *param_1 = DAT_20007e35 | DAT_20007e34 << 4;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3bb,"read tpms status fail!");
  }
  return iVar1;
}
