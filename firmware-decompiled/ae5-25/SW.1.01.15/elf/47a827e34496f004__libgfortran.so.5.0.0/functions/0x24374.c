// 功能：功能未能确认；可见对 exit 的调用。
// 名称：_gfortran_stop_numeric
// 地址：0x24374
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_stop_numeric(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00024260();
    FUN_000237d0("STOP %d\n",param_1);
  }
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
