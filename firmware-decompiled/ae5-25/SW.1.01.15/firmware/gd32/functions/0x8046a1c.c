// 功能：功能未能确认；涉及车辆状态管理，日志含“Shutdown_LockUnlock=%d”；写入全局状态 0x2000e53a。
// 名称：FUN_08046a1c
// 地址：0x8046a1c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046a1c(undefined4 param_1)

{
  DAT_2000e53a = (undefined1)param_1;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x301e,"Shutdown_LockUnlock=%d",param_1);
  return;
}
