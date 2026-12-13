// 功能：condition_variable：通知 one。
// 名称：notify_one
// 地址：0x41cb76f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::condition_variable::notify_one() */

void __thiscall std::condition_variable::notify_one(condition_variable *this)

{
  int iVar1;

  iVar1 = pthread_cond_signal((pthread_cond_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar1);
  }
  return;
}
