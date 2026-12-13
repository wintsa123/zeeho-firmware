// 功能：功能未能确认。
// 名称：__aeabi_vec_ctor_cookie_nodtor
// 地址：0x41c9d374
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __aeabi_vec_ctor_cookie_nodtor
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  __cxa_vec_ctor();
  return;
}
