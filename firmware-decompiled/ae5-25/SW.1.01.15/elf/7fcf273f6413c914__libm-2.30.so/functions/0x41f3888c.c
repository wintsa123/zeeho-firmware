// 功能：实现 nextupf32：处理相关业务逻辑；调用 ABS，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nextupf32
// 地址：0x41f3888c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float nextupf32(float param_1)

{
  if (ABS(param_1) == 0.0) {
    return 1.4013e-45;
  }
  if (0x7f800000 < (uint)ABS(param_1)) {
    return param_1 + param_1;
  }
  if ((int)param_1 < 0) {
    param_1 = (float)((int)param_1 + -1);
  }
  else {
    if (3.4028235e+38 < ABS(param_1)) {
      return param_1;
    }
    param_1 = (float)((int)param_1 + 1);
  }
  return param_1;
}
