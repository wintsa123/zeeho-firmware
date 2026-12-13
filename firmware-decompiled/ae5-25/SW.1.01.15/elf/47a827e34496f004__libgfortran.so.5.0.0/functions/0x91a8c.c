// 功能：功能未能确认；可见调用方 _gfortran_st_close。
// 名称：FUN_00091a8c
// 地址：0x91a8c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00091a8c(uint *param_1)

{
  if (-1 < (int)(*param_1 << 0x1f)) {
    *param_1 = *param_1 & 0xfffffffc;
  }
  return;
}
