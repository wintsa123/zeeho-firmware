// 功能：将调用转交给 _soft_restart。
// 名称：soft_restart
// 地址：0xc040f03c
// 组件：Linux
// 反编译器：Ghidra 12.2

void soft_restart(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _soft_restart(param_1,1,param_3,param_4,param_4);
  return;
}
