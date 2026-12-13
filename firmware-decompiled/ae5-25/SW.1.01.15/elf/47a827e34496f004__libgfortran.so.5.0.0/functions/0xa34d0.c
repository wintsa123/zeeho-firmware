// 功能：功能未能确认；可见对 time 的调用。
// 名称：_gfortran_fdate_sub
// 地址：0xa34d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fdate_sub(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  time_t tVar1;

  tVar1 = time((time_t *)0x0);
  FUN_000a3418(param_1,param_2,tVar1,param_4);
  return;
}
