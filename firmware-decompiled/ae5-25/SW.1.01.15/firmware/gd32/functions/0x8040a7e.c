// 功能：功能未能确认；涉及车辆状态管理，日志含“TimeOut MaintenanceOdoReset=%d”；写入全局状态 0x2000e62d。
// 名称：FUN_08040a7e
// 地址：0x8040a7e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040a7e(void)

{
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2bb8,"TimeOut MaintenanceOdoReset=%d",(DAT_2000e62d & 0x3f) >> 5);
  FUN_0801c088(0);
  DAT_2000e62d = DAT_2000e62d & 0xdf;
  return;
}
