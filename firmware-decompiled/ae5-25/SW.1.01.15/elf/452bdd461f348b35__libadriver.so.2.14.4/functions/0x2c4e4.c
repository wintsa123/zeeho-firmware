// 功能：VolumeMapper：转换 Db2FloatLinear。
// 名称：convertDb2FloatLinear
// 地址：0x2c4e4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::convertDb2FloatLinear(float) */

undefined4 VolumeMapper::convertDb2FloatLinear(float param_1)

{
  if (param_1 <= 24.0) {
    if (param_1 <= -103.5) {
      return 0;
    }
  }
  else {
    param_1 = 24.0;
  }
  return (&DAT_00030d44)[(uint)(0.0 < param_1 + 103.5) * (int)(param_1 + 103.5) * 2];
}
