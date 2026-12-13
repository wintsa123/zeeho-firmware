// 功能：功能未能确认；涉及RS485，日志含“DASH_VehAbnStsWarn=%d”；写入全局状态 0x200011c0。
// 名称：FUN_0801c6ae
// 地址：0x801c6ae
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801c6ae(undefined4 param_1)

{
  DAT_200011c0 = (undefined1)param_1;
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x22a5,"DASH_VehAbnStsWarn=%d",param_1);
  return;
}
