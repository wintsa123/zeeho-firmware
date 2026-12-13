// 功能：功能未能确认；可见对 _Safe_sequence_base::_M_get_mutex、__gnu_cxx::__throw_concurrence_lock_error 的调用。
// 名称：_M_swap
// 地址：0x41cb943c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_unordered_container_base::_M_swap(__gnu_debug::_Safe_unordered_container_base&)
    */

void __thiscall
__gnu_debug::_Safe_unordered_container_base::_M_swap
          (_Safe_unordered_container_base *this,_Safe_unordered_container_base *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  pthread_mutex_t *__mutex_01;
  int iVar1;
  undefined4 *puVar2;

  __mutex = (pthread_mutex_t *)_Safe_sequence_base::_M_get_mutex((_Safe_sequence_base *)this);
  __mutex_00 = (pthread_mutex_t *)_Safe_sequence_base::_M_get_mutex((_Safe_sequence_base *)param_1);
  if (__mutex == __mutex_00) {
    iVar1 = pthread_mutex_lock(__mutex_00);
    if (iVar1 != 0) goto LAB_41cb9534;
    FUN_41cb8668(this,param_1);
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar2 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                  __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
    }
  }
  else {
    __mutex_01 = __mutex;
    if (__mutex_00 <= __mutex) {
      __mutex_01 = __mutex_00;
    }
    iVar1 = pthread_mutex_lock(__mutex_01);
    if (iVar1 != 0) {
LAB_41cb9534:
                    /* WARNING: Subroutine does not return */
      __gnu_cxx::__throw_concurrence_lock_error();
    }
    if (__mutex < __mutex_00) {
      __mutex = __mutex_00;
    }
    iVar1 = pthread_mutex_lock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __gnu_cxx::__throw_concurrence_lock_error();
    }
    FUN_41cb8668(this,param_1);
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar2 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                  __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
    }
    iVar1 = pthread_mutex_unlock(__mutex_01);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar2 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                  __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
    }
  }
  return;
}
