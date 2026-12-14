// 功能：实现 __log10f_finite：输出日志或调试信息；调用 ABS、VectorSignedToFloat、logf32，根据条件分支处理，返回处理结果。
// 名称：__log10f_finite
// 地址：0x41f34f44
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __log10f_finite(float param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float local_14;

  if ((int)param_1 < 0x800000) {
    if (ABS(param_1) == 0.0) {
      return -33554432.0 / ABS(param_1);
    }
    if ((int)param_1 < 0) {
      return (param_1 - param_1) / (param_1 - param_1);
    }
    iVar2 = -0x19;
    local_14 = param_1 * 33554432.0;
  }
  else {
    iVar2 = 0;
    local_14 = param_1;
  }
  if ((int)local_14 < 0x7f800000) {
    iVar2 = ((int)local_14 >> 0x17) + -0x7f + iVar2;
    iVar1 = iVar2 >> 0x1f;
    fVar4 = (float)VectorSignedToFloat(iVar2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = logf32((float)((uint)local_14 & 0x7fffff | (iVar1 + 0x7f) * 0x800000));
    local_14 = fVar3 * 0.4342945 + fVar4 * 7.903415e-07 + fVar4 * 0.3010292;
  }
  else {
    local_14 = local_14 + local_14;
  }
  return local_14;
}
