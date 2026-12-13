// 功能：功能未能确认；涉及车辆状态管理，日志含“save EmgyBrkFlashFctSet=%d”。
// 名称：FUN_08041378
// 地址：0x8041378
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041378(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2012,"save EmgyBrkFlashFctSet=%d",param_1);
    FUN_0804135c(uVar1);
  }
  return;
}
