// 功能：功能未能确认；可见对 pthread_join、__throw_system_error 的调用。
// 名称：join
// 地址：0x41cbb23c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::thread::join() */

void __thiscall std::thread::join(thread *this)

{
  int iVar1;

  if (*(pthread_t *)this == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_join(*(pthread_t *)this,(void **)0x0);
    if (iVar1 == 0) {
      *(undefined4 *)this = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1);
}
