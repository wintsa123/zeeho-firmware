// 功能：free_list：访问内部保存的值。
// 名称：_M_get
// 地址：0x41ca523c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ca5294 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* __gnu_cxx::free_list::_M_get(unsigned int) */

uint * __thiscall __gnu_cxx::free_list::_M_get(free_list *this,uint param_1)

{
  int iVar1;
  uint **ppuVar2;
  uint uVar3;
  uint *puVar4;
  uint local_24;

  DataMemoryBarrier(0x1b);
  local_24 = param_1;
  if ((-1 < (int)((uint)(byte)_M_get_mutex()::_S_mutex << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&_M_get_mutex()::_S_mutex), iVar1 != 0)) {
    _M_get_mutex()::_S_mutex._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    _M_get_mutex()::_S_mutex._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    _M_get_mutex()::_S_mutex._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    _M_get_mutex()::_S_mutex._0_4_ = 0;
    _M_get_mutex()::_S_mutex._16_4_ = 0;
    _M_get_mutex()::_S_mutex._20_4_ = _M_get_mutex()::_S_mutex._4_4_;
    __cxa_guard_release(&_M_get_mutex()::_S_mutex);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)_M_get_mutex()::_S_mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  DataMemoryBarrier(0x1b);
  uVar3 = (byte)_M_get_free_list()::_S_free_list & 1;
  if (((byte)_M_get_free_list()::_S_free_list & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&_M_get_free_list()::_S_free_list);
    if (iVar1 != 0) {
      _M_get_free_list()::_S_free_list._0_4_ = uVar3;
      _M_get_free_list()::_S_free_list._4_4_ = uVar3;
      _M_get_free_list()::_S_free_list._8_4_ = uVar3;
      __cxa_guard_release(&_M_get_free_list()::_S_free_list);
    }
  }
  else {
    iVar1 = 0;
  }
  ppuVar2 = __detail::
            __lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>
                      (iVar1,_M_get_free_list()::_S_free_list._4_4_,&local_24,0);
  if (ppuVar2 != (uint **)_M_get_free_list()::_S_free_list._4_4_) {
    puVar4 = *ppuVar2;
    uVar3 = *puVar4;
    if ((local_24 <= uVar3) && (uVar3 = __aeabi_uidiv((uVar3 - local_24) * 100), uVar3 < 0x24)) {
      DataMemoryBarrier(0x1b);
      uVar3 = (byte)_M_get_free_list()::_S_free_list & 1;
      if ((((byte)_M_get_free_list()::_S_free_list & 1) == 0) &&
         (iVar1 = __cxa_guard_acquire(&_M_get_free_list()::_S_free_list), iVar1 != 0)) {
        _M_get_free_list()::_S_free_list._0_4_ = uVar3;
        _M_get_free_list()::_S_free_list._4_4_ = uVar3;
        _M_get_free_list()::_S_free_list._8_4_ = uVar3;
        __cxa_guard_release(&_M_get_free_list()::_S_free_list);
      }
      __detail::__mini_vector<unsigned_int*>::erase
                ((__mini_vector<unsigned_int*> *)_M_get_free_list()::_S_free_list,ppuVar2);
      iVar1 = pthread_mutex_unlock((pthread_mutex_t *)_M_get_mutex()::_S_mutex);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        __throw_concurrence_unlock_error();
      }
      return puVar4 + 1;
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)_M_get_mutex()::_S_mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  puVar4 = operator_new(local_24 + 4);
  *puVar4 = local_24;
  return puVar4 + 1;
}
