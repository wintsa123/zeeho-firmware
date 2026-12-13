// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：__aeabi_vec_delete3
// 地址：0x41c9d45c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __aeabi_vec_delete3(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return;
  }
  __cxa_vec_delete3(param_1,*(undefined4 *)(param_1 + -8),8,param_2,param_3);
  return;
}
