// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：__aeabi_vec_dtor_cookie
// 地址：0x41c9d434
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __aeabi_vec_dtor_cookie(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    __cxa_vec_dtor(param_1,*(undefined4 *)(param_1 + -4),*(undefined4 *)(param_1 + -8),param_2);
    param_1 = param_1 + -8;
  }
  return param_1;
}
