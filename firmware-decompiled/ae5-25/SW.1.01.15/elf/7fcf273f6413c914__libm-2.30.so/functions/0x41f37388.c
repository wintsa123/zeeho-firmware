// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 LAB_41f373f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f37388
// 地址：0x41f37388
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f37388(float param_1,int param_2)

{
  uint uVar1;
  float fVar2;

  uVar1 = (uint)ABS(param_1) >> 0x17;
  if (uVar1 == 0) {
    if (ABS(param_1) == 0.0) {
      return param_1;
    }
    param_1 = param_1 * 33554432.0;
    uVar1 = ((uint)ABS(param_1) >> 0x17) - 0x19;
  }
  else if (uVar1 == 0xff) {
    return param_1 + param_1;
  }
  if (param_2 < -50000) {
LAB_41f373f0:
    fVar2 = 1e-30;
    if ((int)param_1 < 0) {
      fVar2 = -1e-30;
    }
    return fVar2 * 1e-30;
  }
  if ((50000 < param_2) || (param_2 = param_2 + uVar1, 0xfe < param_2)) {
    fVar2 = 1e+30;
    if ((int)param_1 < 0) {
      fVar2 = -1e+30;
    }
    return fVar2 * 1e+30;
  }
  if (param_2 < 1) {
    if (param_2 < -0x18) goto LAB_41f373f0;
    fVar2 = (float)((uint)param_1 & 0x807fffff | (param_2 + 0x19) * 0x800000) * 2.9802322e-08;
  }
  else {
    fVar2 = (float)((uint)param_1 & 0x807fffff | param_2 * 0x800000);
  }
  return fVar2;
}
