// 功能：实现 _gfortran_error_stop_numeric：输出日志或调试信息；调用 FUN_00024260、FUN_000237d0、FUN_000238a0，使用字符串 "ERROR STOP %d "，根据条件分支处理。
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
