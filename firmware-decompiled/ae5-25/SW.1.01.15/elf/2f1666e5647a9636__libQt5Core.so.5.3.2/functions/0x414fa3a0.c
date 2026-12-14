// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_414fa3a0
// 地址：0x414fa3a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_414fa3a0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 in_d0;
  float fVar4;

  fVar4 = (float)((ulonglong)in_d0 >> 0x20);
  fVar3 = (float)in_d0;
  if (fVar3 < 0.36363637) {
    return fVar3 * 7.5625 * fVar3 * fVar4;
  }
  if (0.72727275 <= fVar3) {
    if (0.90909094 <= fVar3) {
      fVar2 = 0.984375;
      fVar3 = fVar3 - 0.95454544;
      fVar1 = fVar3 * 7.5625;
    }
    else {
      fVar2 = 0.9375;
      fVar3 = fVar3 - 0.8181818;
      fVar1 = fVar3 * 7.5625;
    }
  }
  else {
    fVar3 = fVar3 - 0.54545456;
    fVar1 = fVar3 * 7.5625;
    fVar2 = 0.75;
  }
  return fVar4 + (1.0 - (fVar2 + fVar1 * fVar3)) * -param_1;
}
