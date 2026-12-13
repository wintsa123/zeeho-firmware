// 功能：bitmap_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x41ca5a70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ca58d8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* __gnu_cxx::bitmap_allocator<char>::deallocate(char*, unsigned int) */

bitmap_allocator<char> * __thiscall
__gnu_cxx::bitmap_allocator<char>::deallocate
          (bitmap_allocator<char> *this,char *param_1,uint param_2)

{
  uint uVar1;
  bitmap_allocator<char> *extraout_r0;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint **ppuVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint *apuStack_2c [2];

  if (param_1 == (char *)0x0) {
    return this;
  }
  if (param_2 != 1) {
    operator_delete(param_1);
    return extraout_r0;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)_S_mut);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  iVar2 = _S_last_dealloc_index * 8;
  pcVar8 = *(char **)(_S_mem_blocks._0_4_ + iVar2 + 4);
  if ((pcVar8 < param_1) ||
     (pcVar6 = *(char **)(_S_mem_blocks._0_4_ + _S_last_dealloc_index * 8), param_1 < pcVar6)) {
    puVar9 = (undefined4 *)_S_mem_blocks._0_4_;
    if (_S_mem_blocks._0_4_ == _S_mem_blocks._4_4_) {
      pcVar6 = *(char **)_S_mem_blocks._0_4_;
      iVar2 = 0;
      _S_last_dealloc_index = 0;
    }
    else {
      do {
        if ((param_1 <= (char *)puVar9[1]) && (pcVar6 = (char *)*puVar9, pcVar6 <= param_1)) {
          iVar2 = (int)puVar9 - _S_mem_blocks._0_4_;
          _S_last_dealloc_index = iVar2 >> 3;
          goto LAB_41ca57f2;
        }
        puVar9 = puVar9 + 2;
      } while (puVar9 != (undefined4 *)_S_mem_blocks._4_4_);
      iVar2 = (int)puVar9 - _S_mem_blocks._0_4_;
      pcVar6 = (char *)*puVar9;
      _S_last_dealloc_index = iVar2 >> 3;
    }
LAB_41ca57f2:
    pcVar8 = (char *)puVar9[1];
  }
  uVar1 = _S_last_dealloc_index;
  uVar11 = (int)param_1 - (int)pcVar6 >> 3;
  iVar3 = (uVar11 >> 5) * -4 + -4;
  iVar10 = 0x3fffffff - (((int)pcVar8 - (int)pcVar6 >> 3) + 1U >> 5);
  *(uint *)(pcVar6 + iVar3) = *(uint *)(pcVar6 + iVar3) | 1 << (uVar11 & 0x1f);
  iVar3 = *(int *)(pcVar6 + iVar10 * 4);
  *(int *)(pcVar6 + iVar10 * 4) = iVar3 + -1;
  if (iVar3 + -1 != 0) goto LAB_41ca5836;
  _S_block_size = _S_block_size >> 1;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)free_list::_M_get_mutex()::_S_mutex << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&free_list::_M_get_mutex()::_S_mutex), iVar3 != 0)) {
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
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)free_list::_M_get_mutex()::_S_mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  apuStack_2c[0] = (uint *)(pcVar6 + iVar10 * 4 + -4);
  DataMemoryBarrier(0x1b);
  uVar11 = (byte)free_list::_M_get_free_list()::_S_free_list & 1;
  if ((((byte)free_list::_M_get_free_list()::_S_free_list & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&free_list::_M_get_free_list()::_S_free_list), iVar3 != 0)) {
    free_list::_M_get_free_list()::_S_free_list._0_4_ = uVar11;
    free_list::_M_get_free_list()::_S_free_list._4_4_ = uVar11;
    free_list::_M_get_free_list()::_S_free_list._8_4_ = uVar11;
    __cxa_guard_release(&free_list::_M_get_free_list()::_S_free_list);
  }
  puVar4 = (uint *)free_list::_M_get_free_list()::_S_free_list._0_4_;
  if ((uint)(free_list::_M_get_free_list()::_S_free_list._4_4_ -
            free_list::_M_get_free_list()::_S_free_list._0_4_) < 0x100) {
LAB_41ca58d2:
    ppuVar5 = __detail::
              __lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>
                        (puVar4,free_list::_M_get_free_list()::_S_free_list._4_4_,apuStack_2c[0],0);
    __detail::__mini_vector<unsigned_int*>::insert
              ((__mini_vector<unsigned_int*> *)free_list::_M_get_free_list()::_S_free_list,ppuVar5,
               apuStack_2c);
  }
  else {
    puVar4 = *(uint **)(free_list::_M_get_free_list()::_S_free_list._4_4_ + -4);
    if (*apuStack_2c[0] < *puVar4) {
      operator_delete(puVar4);
      free_list::_M_get_free_list()::_S_free_list._4_4_ =
           free_list::_M_get_free_list()::_S_free_list._4_4_ + -4;
      goto LAB_41ca58d2;
    }
    operator_delete(apuStack_2c[0]);
  }
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)free_list::_M_get_mutex()::_S_mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  __detail::
  __mini_vector<std::pair<__gnu_cxx::bitmap_allocator<char>::_Alloc_block*,__gnu_cxx::bitmap_allocator<char>::_Alloc_block*>>
  ::erase((__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<char>::_Alloc_block*,__gnu_cxx::bitmap_allocator<char>::_Alloc_block*>>
           *)_S_mem_blocks,(pair *)(_S_mem_blocks._0_4_ + iVar2));
  uVar7 = uVar1 - 1;
  uVar11 = 0;
  if ((int)_S_last_request._12_4_ < (int)uVar1) {
    if (_S_last_dealloc_index < (uint)((int)(_S_mem_blocks._4_4_ - _S_mem_blocks._0_4_) >> 3))
    goto LAB_41ca5836;
    if (uVar7 != 0xffffffff) {
      uVar11 = uVar7;
    }
  }
  else {
    if (uVar1 == 0) {
      _S_last_request._12_4_ = 0xffffffff;
      _S_last_request._4_4_ = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)_S_last_request._0_4_ + uVar7 * 8);
      _S_last_request._4_4_ = iVar2 + -4;
      _S_last_request._8_4_ =
           _S_last_request._4_4_ +
           (1 - ((*(int *)(*(int *)_S_last_request._0_4_ + uVar7 * 8 + 4) - iVar2 >> 3) + 1U >> 5))
           * 4;
      _S_last_request._12_4_ = uVar7;
      uVar11 = uVar7;
    }
    if (_S_last_dealloc_index < (uint)((int)(_S_mem_blocks._4_4_ - _S_mem_blocks._0_4_) >> 3))
    goto LAB_41ca5836;
  }
  _S_last_dealloc_index = uVar11;
LAB_41ca5836:
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)_S_mut);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  return (bitmap_allocator<char> *)0x0;
}
