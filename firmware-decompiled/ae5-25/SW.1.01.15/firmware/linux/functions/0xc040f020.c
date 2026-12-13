// 功能：功能未能确认；可见对 disableIRQinterrupts、disableFIQinterrupts 的调用。
// 名称：_soft_restart
// 地址：0xc040f020
// 组件：Linux
// 反编译器：Ghidra 12.2

void _soft_restart(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  disableIRQinterrupts();
  disableFIQinterrupts();
  call_with_stack(0xc040efe5,param_1,&DAT_c0836110,param_4,param_4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc040f036);
  (*pcVar1)();
}
