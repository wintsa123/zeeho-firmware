// 功能：将调用转交给 wait_for_completion_timeout。
// 名称：_rtw_wait_for_comp_timeout
// 地址：0x6763a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_wait_for_comp_timeout
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  wait_for_completion_timeout(param_1,300,param_3,param_4,param_4);
  return;
}
