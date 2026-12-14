// 功能：实现 __atomic_flag_wait_explicit：执行同步、等待或加解锁操作；调用 atomic_flag_test_and_set_explicit，包含循环遍历。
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
