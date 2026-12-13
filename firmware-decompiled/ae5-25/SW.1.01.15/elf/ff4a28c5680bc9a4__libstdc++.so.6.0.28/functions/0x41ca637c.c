// 功能：__pool_alloc：分配元素存储空间。
// 名称：allocate
// 地址：0x41ca637c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca643a) */
/* WARNING: Removing unreachable block (ram,0x41ca6462) */
/* __gnu_cxx::__pool_alloc<char>::allocate(unsigned int, void const*) */

undefined4 * __gnu_cxx::__pool_alloc<char>::allocate(uint param_1,void *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  pthread_mutex_t *__mutex;
  int iVar5;

  if (param_2 == (void *)0x0) {
    return (undefined4 *)0x0;
  }
  if (_S_force_new == 0) {
    pcVar3 = getenv("GLIBCXX_FORCE_NEW");
    if (pcVar3 == (char *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(&_S_force_new);
        bVar1 = (bool)hasExclusiveAccess(&_S_force_new);
      } while (!bVar1);
      _S_force_new = _S_force_new + -1;
    }
    else {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(&_S_force_new);
        bVar1 = (bool)hasExclusiveAccess(&_S_force_new);
      } while (!bVar1);
      _S_force_new = _S_force_new + 1;
    }
    DataMemoryBarrier(0x1b);
  }
  if ((param_2 < (void *)0x81) && (_S_force_new < 1)) {
    puVar4 = (undefined4 *)
             __pool_alloc_base::_M_get_free_list((__pool_alloc_base *)param_1,(uint)param_2);
    __mutex = (pthread_mutex_t *)__pool_alloc_base::_M_get_mutex();
    iVar5 = pthread_mutex_lock(__mutex);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_concurrence_lock_error();
    }
    puVar2 = (undefined4 *)*puVar4;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)
               __pool_alloc_base::_M_refill
                         ((__pool_alloc_base *)param_1,(int)param_2 + 7U & 0xfffffff8);
      if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
    }
    else {
      *puVar4 = *puVar2;
    }
    iVar5 = pthread_mutex_unlock(__mutex);
    if (iVar5 != 0) {
      puVar2 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar2 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&__concurrence_unlock_error::typeinfo,
                  __concurrence_unlock_error::~__concurrence_unlock_error);
    }
  }
  else {
    puVar2 = operator_new((uint)param_2);
  }
  return puVar2;
}
