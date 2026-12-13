// 功能：功能未能确认；可见对 pthread_detach、__throw_system_error 的调用。
// 名称：detach
// 地址：0x41cbb258
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::thread::detach() */

void __thiscall std::thread::detach(thread *this)

{
  int iVar1;

  if (*(pthread_t *)this == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_detach(*(pthread_t *)this);
    if (iVar1 == 0) {
      *(undefined4 *)this = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1);
}
