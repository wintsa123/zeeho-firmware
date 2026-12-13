// 功能：功能未能确认；涉及车辆状态管理，日志含“save ShckSnvtySet1=%d”。
// 名称：FUN_080413cc
// 地址：0x80413cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080413cc(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 4) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1fa6,"save ShckSnvtySet1=%d",param_1);
    FUN_080413b0(uVar1);
  }
  return;
}
