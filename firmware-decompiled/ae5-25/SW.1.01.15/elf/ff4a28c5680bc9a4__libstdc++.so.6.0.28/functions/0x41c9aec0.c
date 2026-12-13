// 功能：功能未能确认；可见对 atomic_flag_test_and_set_explicit 的调用。
// 名称：__atomic_flag_wait_explicit
// 地址：0x41c9aec0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __atomic_flag_wait_explicit(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  do {
    iVar1 = atomic_flag_test_and_set_explicit(param_1,param_2);
  } while (iVar1 != 0);
  return;
}
