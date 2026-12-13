// 功能：condition_variable：通知 all。
// 名称：notify_all
// 地址：0x41cb7700
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::condition_variable::notify_all() */

void __thiscall std::condition_variable::notify_all(condition_variable *this)

{
  int iVar1;

  iVar1 = pthread_cond_broadcast((pthread_cond_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar1);
  }
  return;
}
