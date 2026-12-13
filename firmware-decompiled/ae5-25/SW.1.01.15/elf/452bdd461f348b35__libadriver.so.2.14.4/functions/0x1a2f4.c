// 功能：SpAudSysController：转换 DbToUint32。
// 名称：convertDbToUint32
// 地址：0x1a2f4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAudSysController::convertDbToUint32(float) */

int SpAudSysController::convertDbToUint32(float param_1)

{
  float fVar1;

  fVar1 = powf(10.0,param_1 / 20.0);
  return (uint)(0.0 < fVar1 * 1.3421773e+08) * (int)(fVar1 * 1.3421773e+08);
}
