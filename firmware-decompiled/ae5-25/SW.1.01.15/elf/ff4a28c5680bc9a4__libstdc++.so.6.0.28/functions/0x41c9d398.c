// 功能：将调用转交给 __cxa_vec_cctor。
// 名称：__aeabi_vec_cctor_nocookie_nodtor
// 地址：0x41c9d398
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __aeabi_vec_cctor_nocookie_nodtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  __cxa_vec_cctor(param_1,param_2,param_4,param_3,param_5,0);
  return;
}
