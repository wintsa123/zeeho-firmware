// 功能：功能未能确认；涉及车辆状态管理，日志含“SLowBeam=%d”；写入全局状态 0x2000e6ef。
// 名称：FUN_08040ec0
// 地址：0x8040ec0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040ec0(uint param_1)

{
  if (DAT_2000e6ef != param_1) {
    DAT_2000e6ef = (byte)param_1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x19a,"SLowBeam=%d",param_1);
  }
  FUN_0801c554(param_1);
  FUN_0803bfb4(4,param_1);
  return;
}
