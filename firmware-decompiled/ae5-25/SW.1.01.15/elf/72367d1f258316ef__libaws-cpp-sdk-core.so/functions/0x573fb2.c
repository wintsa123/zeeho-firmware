// 功能：双精度近似相等判断：绝对误差不超过两个数绝对值的较大者乘以 2.220446049250313e-16 时返回真
// 名称：FUN_00573fb2
// 地址：0x573fb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00573fb2(void)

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
