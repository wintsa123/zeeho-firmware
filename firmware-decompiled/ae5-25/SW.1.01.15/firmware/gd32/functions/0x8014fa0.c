// 功能：功能未能确认；涉及诊断数据项，日志含“0300 write odo”；关联信号 TOTAL_INFO；引用 0x20007b2c、0x20007b1c；另有提交 CFCP 信号。
// 名称：FUN_08014fa0
// 地址：0x8014fa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08014fa0(byte *param_1)

{
  _DAT_20007b2c =
       (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
       (uint)param_1[2] * 0x100;
  FUN_080316a4(0);
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
               ,0x391,"0300 write odo");
  FUN_08026534(&DAT_20007b1c);
  FUN_08049422(_DAT_20007b1c);
  FUN_0802af30(1);
  return 0;
}
