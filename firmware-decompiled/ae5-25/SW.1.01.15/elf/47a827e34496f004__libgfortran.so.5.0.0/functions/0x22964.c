// 功能：功能未能确认；可见对 _gfortran_runtime_error 的调用。
// 名称：_gfortran_set_max_subrecord_length
// 地址：0x22964
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_set_max_subrecord_length(int param_1)

{
  if (0x7ffffff6 < param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Invalid value for maximum subrecord length");
  }
  DAT_000c49c8 = param_1;
  return;
}
