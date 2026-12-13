// 功能：__mt_alloc：分配元素存储空间。
// 名称：allocate
// 地址：0x41ca77a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca6be6) */
/* WARNING: Removing unreachable block (ram,0x41ca6c0a) */
/* WARNING: Removing unreachable block (ram,0x41ca6c0e) */
/* WARNING: Removing unreachable block (ram,0x41ca6c18) */
/* WARNING: Removing unreachable block (ram,0x41ca6c1c) */
/* __gnu_cxx::__mt_alloc<wchar_t, __gnu_cxx::__common_pool_policy<__gnu_cxx::__pool, true>
   >::allocate(unsigned int, void const*) */

void * __gnu_cxx::__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>>::
       allocate(uint param_1,void *param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  pthread_mutex_t *__mutex;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;

  if ((void *)0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  if (__common_pool_base<__gnu_cxx::__pool,true>::_S_initialize_once()::__init == '\0') {
    pthread_once(&__common_pool_base<__gnu_cxx::__pool,true>::_S_initialize_once()::__once,
                 __common_pool_base<__gnu_cxx::__pool,true>::_S_initialize);
    DataMemoryBarrier(0x1b);
    uVar16 = (byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1;
    if ((((byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool),
       iVar6 != 0)) {
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ = 0xff0;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ = 0x1000;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_ = 10;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ = 8;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ = 8;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ = 0x80;
      pcVar7 = getenv("GLIBCXX_FORCE_NEW");
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x20] = (char)uVar16;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._40_4_ = 1;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] = pcVar7 != (char *)0x0;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ = uVar16;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ = uVar16;
      __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._44_4_ = uVar16;
      __cxa_guard_release(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
    }
    if (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x20] == '\0') {
      __pool<true>::_M_initialize
                ((__pool<true> *)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
    }
    __common_pool_base<__gnu_cxx::__pool,true>::_S_initialize_once()::__init = '\x01';
  }
  DataMemoryBarrier(0x1b);
  uVar16 = (byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1;
  if ((((byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool),
     iVar6 != 0)) {
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ = 8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ = 8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ = 0x80;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ = 0xff0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ = 0x1000;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_ = 10;
    pcVar7 = getenv("GLIBCXX_FORCE_NEW");
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x20] = (char)uVar16;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] = pcVar7 != (char *)0x0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._40_4_ = 1;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ = uVar16;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ = uVar16;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._44_4_ = uVar16;
    __cxa_guard_release(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
  }
  if (((uint)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ <
       (uint)((int)param_2 << 2)) ||
     (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] != '\0')) {
    pvVar4 = operator_new((int)param_2 << 2);
    return pvVar4;
  }
  uVar1 = *(ushort *)
           (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ + (int)param_2 * 8)
  ;
  iVar6 = __pool<true>::_M_get_thread_id
                    ((__pool<true> *)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
  iVar11 = (uint)uVar1 * 0x14;
  iVar13 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ + iVar11;
  iVar11 = *(int *)(__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ + iVar11);
  piVar12 = *(int **)(iVar11 + iVar6 * 4);
  if (piVar12 != (int *)0x0) {
    *(int *)(iVar11 + iVar6 * 4) = *piVar12;
    iVar14 = *(int *)(iVar13 + 8);
    iVar11 = *(int *)(iVar13 + 0xc);
    *piVar12 = iVar6;
    *(int *)(iVar14 + iVar6 * 4) = *(int *)(iVar14 + iVar6 * 4) + -1;
    *(int *)(iVar11 + iVar6 * 4) = *(int *)(iVar11 + iVar6 * 4) + 1;
    return (void *)(__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ +
                   (int)piVar12);
  }
  uVar17 = (uint)*(ushort *)
                  (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ +
                  (int)param_2 * 8);
  iVar14 = (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ << (uVar17 & 0xff))
           + __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_;
  uVar16 = __aeabi_uidiv(__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ + -8,
                         iVar14);
  uVar3 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_;
  iVar19 = uVar17 * 0x14;
  iVar18 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ + iVar19;
  iVar11 = *(int *)(iVar18 + 0xc);
  iVar13 = iVar6 * 4 +
           (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ + 1) * 4;
  piVar12 = (int *)(iVar11 + iVar13);
  iVar13 = *(int *)(iVar11 + iVar13);
  *(int *)(iVar11 + iVar6 * 4) = *(int *)(iVar11 + iVar6 * 4) - iVar13;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar12);
    bVar2 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar2);
  *piVar12 = *piVar12 - iVar13;
  DataMemoryBarrier(0x1b);
  pthread_mutex_lock(*(pthread_mutex_t **)(iVar18 + 0x10));
  puVar5 = *(undefined4 **)(uVar3 + iVar19);
  puVar8 = (undefined4 *)*puVar5;
  if (puVar8 == (undefined4 *)0x0) {
    pvVar4 = operator_new(__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_);
    uVar10 = *(undefined4 *)(iVar18 + 4);
    *(void **)pvVar4 = pvVar4;
    __mutex = *(pthread_mutex_t **)(iVar18 + 0x10);
    *(undefined4 *)((int)pvVar4 + 4) = uVar10;
    *(void **)(iVar18 + 4) = pvVar4;
    pthread_mutex_unlock(__mutex);
    iVar11 = *(int *)(uVar3 + iVar19);
    puVar8 = (undefined4 *)((int)pvVar4 + 8);
    *(uint *)(*(int *)(iVar18 + 8) + iVar6 * 4) = uVar16;
    *(undefined4 **)(iVar11 + iVar6 * 4) = puVar8;
    iVar13 = uVar16 - 1;
    if (iVar13 != 0) {
      puVar5 = puVar8;
      iVar19 = iVar13;
      do {
        iVar19 = iVar19 + -1;
        *puVar5 = (undefined4 *)((int)puVar5 + iVar14);
        puVar5 = (undefined4 *)((int)puVar5 + iVar14);
      } while (iVar19 != 0);
      puVar8 = (undefined4 *)(iVar13 * iVar14 + (int)puVar8);
    }
    *puVar8 = 0;
  }
  else {
    puVar15 = *(uint **)(iVar18 + 8);
    puVar5[iVar6] = puVar8;
    if (uVar16 < *puVar15) {
      puVar15[iVar6] = uVar16;
      *puVar15 = *puVar15 - uVar16;
      while (uVar16 = uVar16 - 1, uVar16 != 0) {
        puVar8 = (undefined4 *)*puVar8;
      }
      *puVar5 = *puVar8;
      *puVar8 = 0;
    }
    else {
      puVar15[iVar6] = *puVar15;
      *puVar15 = 0;
      *puVar5 = 0;
    }
    pthread_mutex_unlock(*(pthread_mutex_t **)(iVar18 + 0x10));
    iVar11 = *(int *)(uVar3 + iVar19);
  }
  piVar12 = (int *)(iVar11 + iVar6 * 4);
  iVar14 = iVar6 * 4;
  piVar9 = (int *)*piVar12;
  *piVar12 = *piVar9;
  iVar11 = *(int *)(iVar18 + 8);
  iVar13 = *(int *)(iVar18 + 0xc);
  *piVar9 = iVar6;
  *(int *)(iVar11 + iVar14) = *(int *)(iVar11 + iVar14) + -1;
  *(int *)(iVar13 + iVar14) = *(int *)(iVar13 + iVar14) + 1;
  return (void *)(__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ + (int)piVar9)
  ;
}
