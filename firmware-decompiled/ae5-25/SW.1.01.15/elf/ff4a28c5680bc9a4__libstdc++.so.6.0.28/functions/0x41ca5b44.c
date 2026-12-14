// 功能：实现 _M_allocate_single_object：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、__throw_concurrence_lock_error、LZCOUNT、free_list::_M_get、insert，操作全局量 LAB_41ca5d20、LAB_41ca5bfa，根据条件分支处理，包含循环遍历。
// 名称：_M_allocate_single_object
// 地址：0x41ca5b44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<wchar_t>::_M_allocate_single_object() */

uint * __thiscall
__gnu_cxx::bitmap_allocator<wchar_t>::_M_allocate_single_object(bitmap_allocator<wchar_t> *this)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 *local_30;
  undefined4 *local_2c;

  iVar10 = pthread_mutex_lock((pthread_mutex_t *)_S_mut);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  piVar7 = (int *)_S_mem_blocks._0_4_;
  if (_S_last_request._4_4_ == 0) {
joined_r0x41ca5c3c:
    for (; piVar7 != (int *)_S_mem_blocks._4_4_; piVar7 = piVar7 + 2) {
      puVar17 = (uint *)*piVar7;
      uVar14 = (piVar7[1] - (int)puVar17 >> 3) + 1;
      uVar12 = uVar14 >> 5;
      if ((uVar14 != puVar17[0x3fffffff - uVar12]) && (uVar12 != 0)) {
        uVar14 = 0;
        puVar19 = puVar17;
        do {
          puVar19 = puVar19 + -1;
          uVar20 = *puVar19;
          if (uVar20 != 0) {
            if (piVar7 == (int *)_S_mem_blocks._4_4_) goto LAB_41ca5d20;
            iVar13 = (int)piVar7 - _S_mem_blocks._0_4_;
            bVar3 = (byte)uVar20;
            bVar4 = (byte)(uVar20 >> 8);
            bVar5 = (byte)(uVar20 >> 0x10);
            bVar1 = (byte)(uVar20 >> 0x18);
            iVar10 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                             (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
            _S_last_request._12_4_ = iVar13 >> 3;
            *puVar19 = uVar20 & ~(1 << iVar10);
            if (iVar13 == -8) {
              _S_last_request._4_4_ = 0;
              _S_last_request._12_4_ = 0xffffffff;
            }
            else {
              iVar16 = *(int *)(*(int *)_S_last_request._0_4_ + iVar13);
              _S_last_request._4_4_ = iVar16 + -4;
              _S_last_request._8_4_ =
                   _S_last_request._4_4_ +
                   (1 - ((*(int *)(*(int *)_S_last_request._0_4_ + iVar13 + 4) - iVar16 >> 3) + 1U
                        >> 5)) * 4;
            }
            puVar19 = puVar17 + (iVar10 + uVar14 * 0x20) * 2;
            puVar17[0x3fffffff - uVar12] = puVar17[0x3fffffff - uVar12] + 1;
            goto LAB_41ca5bfa;
          }
          uVar14 = uVar14 + 1;
        } while (uVar12 != uVar14);
      }
    }
LAB_41ca5d20:
    uVar12 = _S_block_size >> 5;
    puVar11 = (undefined4 *)
              free_list::_M_get((free_list *)this,(uVar12 + _S_block_size * 2 + 1) * 4);
    uVar8 = _S_mem_blocks._4_4_;
    *puVar11 = 0;
    local_30 = puVar11 + uVar12 + 1;
    local_2c = puVar11 + (_S_block_size + 0x1fffffff) * 2 + uVar12 + 1;
    if (_S_mem_blocks._8_4_ == uVar8) {
      __detail::
      __mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
      ::insert((__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
                *)_S_mem_blocks,(pair *)_S_mem_blocks._8_4_,(pair *)&local_30);
    }
    else {
      _S_mem_blocks._4_4_ = uVar8 + 8;
      *(undefined4 **)uVar8 = local_30;
      *(undefined4 **)(uVar8 + 4) = local_2c;
    }
    uVar8 = _S_mem_blocks._4_4_;
    puVar15 = puVar11 + uVar12;
    if (uVar12 != 0) {
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0xffffffff;
      } while (puVar15 != puVar11);
    }
    iVar10 = (int)(uVar8 - _S_mem_blocks._0_4_) >> 3;
    _S_block_size = _S_block_size << 1;
    _S_last_request._12_4_ = iVar10 + -1;
    if (iVar10 == 0) {
      _S_last_request._12_4_ = 0xffffffff;
      _S_last_request._4_4_ = 0;
      iVar10 = *(int *)_S_last_request._0_4_;
    }
    else {
      iVar16 = (uVar8 - _S_mem_blocks._0_4_) + -8;
      iVar10 = *(int *)_S_last_request._0_4_;
      iVar13 = *(int *)(iVar10 + iVar16);
      _S_last_request._4_4_ = iVar13 + -4;
      _S_last_request._8_4_ =
           _S_last_request._4_4_ +
           (1 - ((*(int *)(iVar10 + iVar16 + 4) - iVar13 >> 3) + 1U >> 5)) * 4;
    }
    uVar12 = *(uint *)_S_last_request._4_4_;
  }
  else {
    bVar2 = false;
    bVar6 = false;
    iVar10 = *(int *)_S_last_request._0_4_;
    uVar12 = *(uint *)_S_last_request._4_4_;
    puVar17 = (uint *)_S_last_request._4_4_;
    puVar19 = (uint *)_S_last_request._8_4_;
    while (uVar12 == 0) {
      if (puVar19 == puVar17) {
        iVar13 = _S_last_request._12_4_ + 1;
        if (iVar13 == *(int *)(_S_last_request._0_4_ + 4) - iVar10 >> 3) {
          if (bVar6) {
            _S_last_request._8_4_ = puVar19;
          }
          _S_last_request._4_4_ = 0;
          _S_last_request._12_4_ = iVar13;
          goto joined_r0x41ca5c3c;
        }
        if (_S_last_request._12_4_ == -2) {
          if (bVar6) {
            _S_last_request._8_4_ = puVar19;
          }
          _S_last_request._4_4_ = 0;
          _S_last_request._12_4_ = 0xffffffff;
          goto joined_r0x41ca5c3c;
        }
        iVar16 = *(int *)(iVar10 + iVar13 * 8);
        bVar6 = true;
        puVar17 = (uint *)(iVar16 + -4);
        puVar19 = puVar17 + (1 - ((*(int *)(iVar10 + iVar13 * 8 + 4) - iVar16 >> 3) + 1U >> 5));
        _S_last_request._12_4_ = iVar13;
      }
      else {
        puVar17 = puVar17 + -1;
      }
      bVar2 = true;
      uVar12 = *puVar17;
    }
    if (bVar6) {
      _S_last_request._8_4_ = puVar19;
    }
    if (bVar2) {
      _S_last_request._4_4_ = puVar17;
    }
    else {
      uVar12 = *(uint *)_S_last_request._4_4_;
    }
  }
  uVar9 = _S_mem_blocks._0_4_;
  uVar8 = _S_last_request._4_4_;
  bVar3 = (byte)uVar12;
  bVar4 = (byte)(uVar12 >> 8);
  bVar5 = (byte)(uVar12 >> 0x10);
  bVar1 = (byte)(uVar12 >> 0x18);
  iVar18 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1
                                   | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1)
                                 << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1
                                   | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1)
                                 << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1
                                   | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1)
                                 << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                   (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1
                                   | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1)
                                 << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
  *(uint *)_S_last_request._4_4_ = uVar12 & ~(1 << iVar18);
  iVar16 = *(int *)(iVar10 + _S_last_request._12_4_ * 8);
  iVar10 = *(int *)(uVar9 + _S_last_request._12_4_ * 8);
  iVar13 = 0x3fffffff - ((*(int *)(uVar9 + _S_last_request._12_4_ * 8 + 4) - iVar10 >> 3) + 1U >> 5)
  ;
  puVar19 = (uint *)(iVar16 + (iVar18 + ((iVar16 - uVar8 >> 2) + -1) * 0x20) * 8);
  *(int *)(iVar10 + iVar13 * 4) = *(int *)(iVar10 + iVar13 * 4) + 1;
LAB_41ca5bfa:
  iVar10 = pthread_mutex_unlock((pthread_mutex_t *)_S_mut);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  return puVar19;
}
