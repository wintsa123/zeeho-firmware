// 功能：以 DBL_EPSILON 为相对误差界比较两个 double 是否近似相等，用于数字格式化往返校验
// 名称：FUN_0031a834
// 地址：0x31a834
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0031a834(void)

{
  double in_d0;
  double in_d1;
  double dVar1;

  if (ABS(in_d0) <= ABS(in_d1)) {
    dVar1 = in_d1;
  }
  else {
    dVar1 = in_d0;
  }
  return ABS(in_d0 - in_d1) <= ABS(dVar1) * 2.220446049250313e-16;
}
