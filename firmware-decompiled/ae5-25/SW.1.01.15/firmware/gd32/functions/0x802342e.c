// 功能：更新车辆类型缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_0802342e
// 地址：0x802342e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802342e(void)

{
  byte in_r3;

  DAT_20007ed9 = DAT_20007ed9 & 0xf0 | in_r3 & 0xf;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc63,"VehicleType:%d",in_r3 & 0xf);
  DAT_2000573c = 1;
  return;
}
