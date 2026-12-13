// 功能：功能未能确认；可见对 _gfortran_runtime_error 的调用。
// 名称：_gfortran_set_record_marker
// 地址：0x22934
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_set_record_marker(int param_1)

{
  if (param_1 == 4) {
    DAT_000c49c4 = param_1;
    return;
  }
  if (param_1 != 8) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Invalid value for record marker");
  }
  DAT_000c49c4 = param_1;
  return;
}
