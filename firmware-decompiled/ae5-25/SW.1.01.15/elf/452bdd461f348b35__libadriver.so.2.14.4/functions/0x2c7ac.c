// 功能：VolumeMapper：转换 LinearToDb。
// 名称：convertLinearToDb
// 地址：0x2c7ac
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::convertLinearToDb(int) */

undefined4 VolumeMapper::convertLinearToDb(int param_1)

{
  if (0x93 < param_1) {
    param_1 = 0x94;
  }
  return (&DAT_00030ae0)[param_1 & ~(param_1 >> 0x1f)];
}
