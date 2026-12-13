// 功能：功能未能确认；可见对 __throw_system_error 的调用。
// 名称：test_and_set
// 地址：0x41c9ae14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__atomic0::atomic_flag::test_and_set(std::memory_order) */

undefined1 std::__atomic0::atomic_flag::test_and_set(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_41d6918c);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar2);
  }
  uVar1 = *param_1;
  *param_1 = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_41d6918c);
  return uVar1;
}
