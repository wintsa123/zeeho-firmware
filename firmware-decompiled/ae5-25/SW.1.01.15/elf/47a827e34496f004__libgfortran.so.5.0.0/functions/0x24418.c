// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：_gfortran_error_stop_numeric
// 地址：0x24418
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_error_stop_numeric(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00024260();
    FUN_000237d0("ERROR STOP %d\n",param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_000238a0(param_1);
}
