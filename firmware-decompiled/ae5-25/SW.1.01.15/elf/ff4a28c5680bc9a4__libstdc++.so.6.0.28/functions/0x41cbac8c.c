// 功能：析构 _Sp_locker 对象。
// 名称：~_Sp_locker
// 地址：0x41cbac8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_locker::~_Sp_locker() */

_Sp_locker * __thiscall std::_Sp_locker::~_Sp_locker(_Sp_locker *this)

{
  pthread_mutex_t *ppVar1;
  int iVar2;

  if (*this != (_Sp_locker)0x10) {
    ppVar1 = (pthread_mutex_t *)FUN_41cbab38();
    iVar2 = pthread_mutex_unlock(ppVar1);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __gnu_cxx::__throw_concurrence_unlock_error();
    }
    if (*this != this[1]) {
      ppVar1 = (pthread_mutex_t *)FUN_41cbab38();
      iVar2 = pthread_mutex_unlock(ppVar1);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __gnu_cxx::__throw_concurrence_unlock_error();
      }
    }
  }
  return this;
}
