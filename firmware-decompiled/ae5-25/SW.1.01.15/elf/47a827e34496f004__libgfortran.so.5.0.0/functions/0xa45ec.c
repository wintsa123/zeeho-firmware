// 功能：功能未能确认；可见函数指针操作。
// 名称：_gfortran_sleep_i4_sub
// 地址：0xa45ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sleep_i4_sub(uint *param_1)

{
  (*(code *)&LAB_00021d08)(*param_1 & ~((int)*param_1 >> 0x1f));
  return;
}
