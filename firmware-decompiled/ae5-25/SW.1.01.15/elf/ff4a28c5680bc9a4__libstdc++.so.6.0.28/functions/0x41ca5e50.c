// 功能：实现 _M_deallocate_single_object：处理相关业务逻辑；调用 pthread_mutex_lock、__throw_concurrence_lock_error、DataMemoryBarrier、free_list::_M_get_mutex、__cxa_guard_acquire，操作全局量 LAB_41ca5ec6、LAB_41ca5f0a，根据条件分支处理，包含循环遍历。
// 名称：_M_deallocate_single_object
// 地址：0x41ca5e50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ca5fac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* __gnu_cxx::bitmap_allocator<wchar_t>::_M_deallocate_single_object(wchar_t*) */

void __thiscall
__gnu_cxx::bitmap_allocator<wchar_t>::_M_deallocate_single_object
          (bitmap_allocator<wchar_t> *this,wchar_t *param_1)

{
  uint uVar1;
  int iVar2;
  uint **ppuVar3;
  int iVar4;
  uint uVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  wchar_t wVar11;
  wchar_t *local_2c [2];

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)_S_mut);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  iVar2 = _S_last_dealloc_index * 8;
  pwVar7 = *(wchar_t **)(_S_mem_blocks._0_4_ + iVar2 + 4);
  if ((pwVar7 < param_1) ||
     (pwVar6 = *(wchar_t **)(_S_mem_blocks._0_4_ + _S_last_dealloc_index * 8), param_1 < pwVar6)) {
    puVar8 = (undefined4 *)_S_mem_blocks._0_4_;
    if (_S_mem_blocks._0_4_ == _S_mem_blocks._4_4_) {
      pwVar6 = *(wchar_t **)_S_mem_blocks._0_4_;
      iVar2 = 0;
      _S_last_dealloc_index = 0;
    }
    else {
      do {
        if ((param_1 <= (wchar_t *)puVar8[1]) && (pwVar6 = (wchar_t *)*puVar8, pwVar6 <= param_1)) {
          iVar2 = (int)puVar8 - _S_mem_blocks._0_4_;
          _S_last_dealloc_index = iVar2 >> 3;
          goto LAB_41ca5ec6;
        }
        puVar8 = puVar8 + 2;
      } while (puVar8 != (undefined4 *)_S_mem_blocks._4_4_);
      iVar2 = (int)puVar8 - _S_mem_blocks._0_4_;
      pwVar6 = (wchar_t *)*puVar8;
      _S_last_dealloc_index = iVar2 >> 3;
    }
LAB_41ca5ec6:
    pwVar7 = (wchar_t *)puVar8[1];
  }
  uVar1 = _S_last_dealloc_index;
  uVar10 = (int)param_1 - (int)pwVar6 >> 3;
  uVar5 = uVar10 >> 5;
  iVar4 = -(((int)pwVar7 - (int)pwVar6 >> 3) + 1U >> 5);
  iVar9 = iVar4 + 0x3fffffff;
  pwVar6[-1 - uVar5] = pwVar6[-1 - uVar5] | 1 << (uVar10 & 0x1f);
  wVar11 = pwVar6[iVar9];
  pwVar6[iVar9] = wVar11 + L'\xffffffff';
  if (wVar11 + L'\xffffffff' != L'\0') goto LAB_41ca5f0a;
  _S_block_size = _S_block_size >> 1;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)free_list::_M_get_mutex()::_S_mutex << 0x1f)) &&
     (iVar9 = __cxa_guard_acquire(&free_list::_M_get_mutex()::_S_mutex), iVar9 != 0)) {
    free_list::_M_get_mutex()::_S_mutex._4_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    free_list::_M_get_mutex()::_S_mutex._8_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    free_list::_M_get_mutex()::_S_mutex._12_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    free_list::_M_get_mutex()::_S_mutex._0_4_ = 0;
    free_list::_M_get_mutex()::_S_mutex._16_4_ = 0;
    free_list::_M_get_mutex()::_S_mutex._20_4_ = free_list::_M_get_mutex()::_S_mutex._4_4_;
    __cxa_guard_release(&free_list::_M_get_mutex()::_S_mutex);
  }
  iVar9 = pthread_mutex_lock((pthread_mutex_t *)free_list::_M_get_mutex()::_S_mutex);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  local_2c[0] = pwVar6 + iVar4 + 0x3ffffffe;
  DataMemoryBarrier(0x1b);
  uVar5 = (byte)free_list::_M_get_free_list()::_S_free_list & 1;
  if ((((byte)free_list::_M_get_free_list()::_S_free_list & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&free_list::_M_get_free_list()::_S_free_list), iVar4 != 0)) {
    free_list::_M_get_free_list()::_S_free_list._0_4_ = uVar5;
    free_list::_M_get_free_list()::_S_free_list._4_4_ = uVar5;
    free_list::_M_get_free_list()::_S_free_list._8_4_ = uVar5;
    __cxa_guard_release(&free_list::_M_get_free_list()::_S_free_list);
  }
  pwVar7 = (wchar_t *)free_list::_M_get_free_list()::_S_free_list._0_4_;
  if ((uint)(free_list::_M_get_free_list()::_S_free_list._4_4_ -
            free_list::_M_get_free_list()::_S_free_list._0_4_) < 0x100) {
LAB_41ca5fa6:
    ppuVar3 = __detail::
              __lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>
                        (pwVar7,free_list::_M_get_free_list()::_S_free_list._4_4_,local_2c[0],0);
    __detail::__mini_vector<unsigned_int*>::insert
              ((__mini_vector<unsigned_int*> *)free_list::_M_get_free_list()::_S_free_list,ppuVar3,
               (uint **)local_2c);
  }
  else {
    pwVar7 = *(wchar_t **)(free_list::_M_get_free_list()::_S_free_list._4_4_ + -4);
    if ((uint)*local_2c[0] < (uint)*pwVar7) {
      operator_delete(pwVar7);
      free_list::_M_get_free_list()::_S_free_list._4_4_ =
           free_list::_M_get_free_list()::_S_free_list._4_4_ + -4;
      goto LAB_41ca5fa6;
    }
    operator_delete(local_2c[0]);
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)free_list::_M_get_mutex()::_S_mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  __detail::
  __mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
  ::erase((__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
           *)_S_mem_blocks,(pair *)(_S_mem_blocks._0_4_ + iVar2));
  uVar10 = uVar1 - 1;
  uVar5 = 0;
  if ((int)_S_last_request._12_4_ < (int)uVar1) {
    if (_S_last_dealloc_index < (uint)((int)(_S_mem_blocks._4_4_ - _S_mem_blocks._0_4_) >> 3))
    goto LAB_41ca5f0a;
    if (uVar10 != 0xffffffff) {
      uVar5 = uVar10;
    }
  }
  else {
    if (uVar1 == 0) {
      _S_last_request._12_4_ = 0xffffffff;
      _S_last_request._4_4_ = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)_S_last_request._0_4_ + uVar10 * 8);
      _S_last_request._4_4_ = iVar2 + -4;
      _S_last_request._8_4_ =
           _S_last_request._4_4_ +
           (1 - ((*(int *)(*(int *)_S_last_request._0_4_ + uVar10 * 8 + 4) - iVar2 >> 3) + 1U >> 5))
           * 4;
      _S_last_request._12_4_ = uVar10;
      uVar5 = uVar10;
    }
    if (_S_last_dealloc_index < (uint)((int)(_S_mem_blocks._4_4_ - _S_mem_blocks._0_4_) >> 3))
    goto LAB_41ca5f0a;
  }
  _S_last_dealloc_index = uVar5;
LAB_41ca5f0a:
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)_S_mut);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  return;
}
