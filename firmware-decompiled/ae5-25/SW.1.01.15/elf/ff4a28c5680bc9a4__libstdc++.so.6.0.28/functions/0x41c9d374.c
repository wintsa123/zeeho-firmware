// 功能：实现 __aeabi_vec_ctor_cookie_nodtor：处理相关业务逻辑；调用 __cxa_vec_ctor，根据条件分支处理，读写参数对象字段。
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
