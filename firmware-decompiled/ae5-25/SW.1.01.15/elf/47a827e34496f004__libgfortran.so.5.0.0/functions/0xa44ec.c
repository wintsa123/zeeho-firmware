// 功能：实现 _gfortran_signal_sub_int：执行同步、等待或加解锁操作；调用 signal，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_signal_sub_int
// 地址：0xa44ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_signal_sub_int(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  __sighandler_t p_Var1;

  if (param_3 == (undefined4 *)0x0) {
    signal(*param_1,(__sighandler_t)*param_2);
    return;
  }
  p_Var1 = signal(*param_1,(__sighandler_t)*param_2);
  *param_3 = p_Var1;
  return;
}
