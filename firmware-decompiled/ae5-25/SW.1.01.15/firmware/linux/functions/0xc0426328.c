// 功能：将调用转交给 __kill_pgrp_info。
// 名称：kill_pgrp
// 地址：0xc0426328
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_pgrp(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  __kill_pgrp_info(param_2,param_3 != 0,param_1,param_3,param_4);
  return;
}
