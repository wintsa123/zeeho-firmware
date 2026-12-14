// 功能：实现 _gfortran_alarm_sub_int_i8：处理相关业务逻辑；调用 signal、alarm，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_alarm_sub_int_i8
// 地址：0xa45ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_alarm_sub_int_i8(uint *param_1,undefined4 *param_2,uint *param_3)

{
  __sighandler_t p_Var1;
  uint uVar2;

  if (param_3 == (uint *)0x0) {
    signal(0xe,(__sighandler_t)*param_2);
    alarm(*param_1);
    return;
  }
  p_Var1 = signal(0xe,(__sighandler_t)*param_2);
  if (p_Var1 == (__sighandler_t)0xffffffff) {
    param_3[0] = 0xff;
    param_3[1] = 0;
    return;
  }
  uVar2 = alarm(*param_1);
  *param_3 = uVar2;
  param_3[1] = 0;
  return;
}
