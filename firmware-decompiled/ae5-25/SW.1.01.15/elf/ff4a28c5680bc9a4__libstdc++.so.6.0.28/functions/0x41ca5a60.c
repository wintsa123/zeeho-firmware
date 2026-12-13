// 功能：bitmap_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0x41ca5a60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<char>::allocate(unsigned int, void const*) */

uint * __gnu_cxx::bitmap_allocator<char>::allocate(uint param_1,void *param_2)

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
  uint *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;

  if (param_2 != (void *)0x1) {
    puVar10 = operator_new((uint)param_2);
    return puVar10;
  }
  iVar11 = pthread_mutex_lock((pthread_mutex_t *)_S_mut);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  piVar7 = (int *)_S_mem_blocks._0_4_;
  if (_S_last_request._4_4_ == 0) {
joined_r0x41ca5568:
    for (; piVar7 != (int *)_S_mem_blocks._4_4_; piVar7 = piVar7 + 2) {
      puVar10 = (uint *)*piVar7;
      uVar15 = (piVar7[1] - (int)puVar10 >> 3) + 1;
      uVar13 = uVar15 >> 5;
      if ((uVar15 != puVar10[0x3fffffff - uVar13]) && (uVar13 != 0)) {
        uVar15 = 0;
        puVar19 = puVar10;
        do {
          puVar19 = puVar19 + -1;
          uVar20 = *puVar19;
          if (uVar20 != 0) {
            if (piVar7 == (int *)_S_mem_blocks._4_4_) goto LAB_41ca564c;
            iVar14 = (int)piVar7 - _S_mem_blocks._0_4_;
            bVar3 = (byte)uVar20;
            bVar4 = (byte)(uVar20 >> 8);
            bVar5 = (byte)(uVar20 >> 0x10);
            bVar1 = (byte)(uVar20 >> 0x18);
            iVar11 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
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
            _S_last_request._12_4_ = iVar14 >> 3;
            *puVar19 = uVar20 & ~(1 << iVar11);
            if (iVar14 == -8) {
              _S_last_request._4_4_ = 0;
              _S_last_request._12_4_ = 0xffffffff;
            }
            else {
              iVar17 = *(int *)(*(int *)_S_last_request._0_4_ + iVar14);
              _S_last_request._4_4_ = iVar17 + -4;
              _S_last_request._8_4_ =
                   _S_last_request._4_4_ +
                   (1 - ((*(int *)(*(int *)_S_last_request._0_4_ + iVar14 + 4) - iVar17 >> 3) + 1U
                        >> 5)) * 4;
            }
            puVar19 = puVar10 + (iVar11 + uVar15 * 0x20) * 2;
            puVar10[0x3fffffff - uVar13] = puVar10[0x3fffffff - uVar13] + 1;
            goto LAB_41ca5526;
          }
          uVar15 = uVar15 + 1;
        } while (uVar13 != uVar15);
      }
    }
LAB_41ca564c:
    uVar13 = _S_block_size >> 5;
    puVar12 = (undefined4 *)
              free_list::_M_get((free_list *)param_1,(uVar13 + _S_block_size * 2 + 1) * 4);
    uVar8 = _S_mem_blocks._4_4_;
    *puVar12 = 0;
    puStack_30 = puVar12 + uVar13 + 1;
    puStack_2c = puVar12 + (_S_block_size + 0x1fffffff) * 2 + uVar13 + 1;
    if (_S_mem_blocks._8_4_ == uVar8) {
      __detail::
      __mini_vector<std::pair<__gnu_cxx::bitmap_allocator<char>::_Alloc_block*,__gnu_cxx::bitmap_allocator<char>::_Alloc_block*>>
      ::insert((__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<char>::_Alloc_block*,__gnu_cxx::bitmap_allocator<char>::_Alloc_block*>>
                *)_S_mem_blocks,(pair *)_S_mem_blocks._8_4_,(pair *)&puStack_30);
    }
    else {
      _S_mem_blocks._4_4_ = uVar8 + 8;
      *(undefined4 **)uVar8 = puStack_30;
      *(undefined4 **)(uVar8 + 4) = puStack_2c;
    }
    uVar8 = _S_mem_blocks._4_4_;
    puVar16 = puVar12 + uVar13;
    if (uVar13 != 0) {
      do {
        puVar12 = puVar12 + 1;
        *puVar12 = 0xffffffff;
      } while (puVar16 != puVar12);
    }
    iVar11 = (int)(uVar8 - _S_mem_blocks._0_4_) >> 3;
    _S_block_size = _S_block_size << 1;
    _S_last_request._12_4_ = iVar11 + -1;
    if (iVar11 == 0) {
      _S_last_request._12_4_ = 0xffffffff;
      _S_last_request._4_4_ = 0;
      iVar11 = *(int *)_S_last_request._0_4_;
    }
    else {
      iVar17 = (uVar8 - _S_mem_blocks._0_4_) + -8;
      iVar11 = *(int *)_S_last_request._0_4_;
      iVar14 = *(int *)(iVar11 + iVar17);
      _S_last_request._4_4_ = iVar14 + -4;
      _S_last_request._8_4_ =
           _S_last_request._4_4_ +
           (1 - ((*(int *)(iVar11 + iVar17 + 4) - iVar14 >> 3) + 1U >> 5)) * 4;
    }
    uVar13 = *(uint *)_S_last_request._4_4_;
  }
  else {
    bVar2 = false;
    bVar6 = false;
    iVar11 = *(int *)_S_last_request._0_4_;
    uVar13 = *(uint *)_S_last_request._4_4_;
    puVar10 = (uint *)_S_last_request._4_4_;
    puVar19 = (uint *)_S_last_request._8_4_;
    while (uVar13 == 0) {
      if (puVar19 == puVar10) {
        iVar14 = _S_last_request._12_4_ + 1;
        if (iVar14 == *(int *)(_S_last_request._0_4_ + 4) - iVar11 >> 3) {
          if (bVar6) {
            _S_last_request._8_4_ = puVar19;
          }
          _S_last_request._4_4_ = 0;
          _S_last_request._12_4_ = iVar14;
          goto joined_r0x41ca5568;
        }
        if (_S_last_request._12_4_ == -2) {
          if (bVar6) {
            _S_last_request._8_4_ = puVar19;
          }
          _S_last_request._4_4_ = 0;
          _S_last_request._12_4_ = 0xffffffff;
          goto joined_r0x41ca5568;
        }
        iVar17 = *(int *)(iVar11 + iVar14 * 8);
        bVar6 = true;
        puVar10 = (uint *)(iVar17 + -4);
        puVar19 = puVar10 + (1 - ((*(int *)(iVar11 + iVar14 * 8 + 4) - iVar17 >> 3) + 1U >> 5));
        _S_last_request._12_4_ = iVar14;
      }
      else {
        puVar10 = puVar10 + -1;
      }
      bVar2 = true;
      uVar13 = *puVar10;
    }
    if (bVar6) {
      _S_last_request._8_4_ = puVar19;
    }
    if (bVar2) {
      _S_last_request._4_4_ = puVar10;
    }
    else {
      uVar13 = *(uint *)_S_last_request._4_4_;
    }
  }
  uVar9 = _S_mem_blocks._0_4_;
  uVar8 = _S_last_request._4_4_;
  bVar3 = (byte)uVar13;
  bVar4 = (byte)(uVar13 >> 8);
  bVar5 = (byte)(uVar13 >> 0x10);
  bVar1 = (byte)(uVar13 >> 0x18);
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
  *(uint *)_S_last_request._4_4_ = uVar13 & ~(1 << iVar18);
  iVar17 = *(int *)(iVar11 + _S_last_request._12_4_ * 8);
  iVar11 = *(int *)(uVar9 + _S_last_request._12_4_ * 8);
  iVar14 = 0x3fffffff - ((*(int *)(uVar9 + _S_last_request._12_4_ * 8 + 4) - iVar11 >> 3) + 1U >> 5)
  ;
  puVar19 = (uint *)(iVar17 + (iVar18 + ((iVar17 - uVar8 >> 2) + -1) * 0x20) * 8);
  *(int *)(iVar11 + iVar14 * 4) = *(int *)(iVar11 + iVar14 * 4) + 1;
LAB_41ca5526:
  iVar11 = pthread_mutex_unlock((pthread_mutex_t *)_S_mut);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  return puVar19;
}
