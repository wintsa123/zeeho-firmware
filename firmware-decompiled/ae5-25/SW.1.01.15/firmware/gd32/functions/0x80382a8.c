// 功能：产测命令 0x31 的处理入口。读取当前电压，结合输入执行校准计算并输出产测结果。
// 名称：FUN_080382a8
// 地址：0x80382a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080382a8(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte local_14 [4];

  _DAT_20007aa6 = 0xffff;
  iVar1 = FUN_0803d238();
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
               ,0x237,"[CurValue]: current_volt = %d, bat_calibration = %d",iVar1,_DAT_20007aa6);
  if (iVar1 - 12000U < 0xbb9) {
    uVar2 = (uint)(iVar1 * 1000) >> 2;
    _DAT_20007aa6 = (undefined2)(uVar2 / 0xd2f);
    FUN_080324ec(9,&DAT_20007aa0,uVar2 * 0x4dac1b9d);
    local_14[0] = *param_1;
    local_14[1] = 0;
  }
  else {
    _DAT_20007aa6 = 1000;
    FUN_080324ec(9);
    local_14[0] = *param_1;
    local_14[1] = 8;
  }
  local_14[0] = local_14[0] | 0x80;
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
               ,0x251,"[CurValue]: current_volt = %d, bat_calibration = %d",iVar1,_DAT_20007aa6);
  FUN_08036ae4(local_14,2);
  return;
}
