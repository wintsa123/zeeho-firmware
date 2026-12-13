// 功能：将调用转交给 __cxa_vec_new。
// 名称：__aeabi_vec_new_cookie_nodtor
// 地址：0x41c9d3e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __aeabi_vec_new_cookie_nodtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __cxa_vec_new(param_2,param_1,8,param_3,0);
  return;
}
