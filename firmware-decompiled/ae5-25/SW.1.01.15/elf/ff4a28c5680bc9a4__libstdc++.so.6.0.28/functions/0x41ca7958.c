// 功能：__mt_alloc：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x41ca7958
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca7164) */
/* __gnu_cxx::__mt_alloc<wchar_t, __gnu_cxx::__common_pool_policy<__gnu_cxx::__pool, true>
   >::deallocate(wchar_t*, unsigned int) */

__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> * __thiscall
__gnu_cxx::__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>>::deallocate
          (__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *this,
          wchar_t *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *extraout_r0;
  __mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *p_Var5;
  int iVar6;
  pthread_mutex_t *ppVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  __mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *p_Var20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;

  if (param_1 == (wchar_t *)0x0) {
    return this;
  }
  DataMemoryBarrier(0x1b);
  uVar15 = (byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1;
  if ((((byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1) == 0) &&
     (iVar8 = __cxa_guard_acquire(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool),
     iVar8 != 0)) {
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ = 0x80;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ = 0xff0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ = 0x1000;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_ = 10;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ = 8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ = 8;
    pcVar9 = getenv("GLIBCXX_FORCE_NEW");
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x20] = (undefined1)uVar15;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] = pcVar9 != (char *)0x0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._40_4_ = 1;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ = uVar15;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ = uVar15;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._44_4_ = uVar15;
    __cxa_guard_release(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
  }
  uVar3 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_;
  if (((uint)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ < param_2 << 2) ||
     (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] != '\0')) {
    operator_delete(param_1);
    return extraout_r0;
  }
  uVar19 = (uint)*(ushort *)
                  (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ +
                  param_2 * 8);
  iVar17 = uVar19 * 0x14;
  piVar16 = (int *)((int)param_1 -
                   __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_);
  iVar18 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ + iVar17;
  iVar8 = __pool<true>::_M_get_thread_id
                    ((__pool<true> *)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
  uVar4 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._40_4_;
  uVar2 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_;
  iVar22 = *(int *)(iVar18 + 0xc);
  iVar21 = iVar22 + (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ + 1) * 4;
  p_Var5 = *(__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> **)
            (iVar22 + iVar8 * 4);
  piVar11 = (int *)(iVar21 + iVar8 * 4);
  iVar12 = *(int *)(iVar21 + iVar8 * 4);
  uVar15 = *(int *)(*(int *)(iVar18 + 8) + iVar8 * 4) *
           __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_;
  if (0x400 < iVar12) {
    *(int *)(iVar22 + iVar8 * 4) = (int)p_Var5 - iVar12;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 - iVar12;
    DataMemoryBarrier(0x1b);
  }
  if (((uint)((int)p_Var5 - iVar12) <= uVar15) &&
     (p_Var5 = (__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *)
               ((iVar12 + uVar15) - (int)p_Var5),
     (__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *)
     (uVar2 * (uVar4 - uVar19) * 100) < p_Var5)) {
    iVar12 = *(int *)(iVar18 + 8);
    p_Var20 = *(__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> **)
               (iVar12 + iVar8 * 4);
    if (p_Var20 < p_Var5) {
      iVar13 = *(int *)(uVar3 + iVar17);
      iVar6 = __aeabi_uidiv(p_Var5,__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool.
                                   _20_4_);
      puVar10 = *(undefined4 **)(iVar13 + iVar8 * 4);
      puVar14 = puVar10;
      iVar22 = iVar6;
      while (iVar22 = iVar22 + -1, iVar22 != 0) {
        puVar14 = (undefined4 *)*puVar14;
      }
      ppVar7 = *(pthread_mutex_t **)(iVar18 + 0x10);
      *(undefined4 *)(iVar13 + iVar8 * 4) = *puVar14;
      *(int *)(iVar12 + iVar8 * 4) = (int)p_Var20 - iVar6;
      pthread_mutex_lock(ppVar7);
      puVar23 = *(undefined4 **)(uVar3 + iVar17);
      piVar11 = *(int **)(iVar18 + 8);
      ppVar7 = *(pthread_mutex_t **)(iVar18 + 0x10);
      *puVar14 = *puVar23;
      iVar12 = *piVar11;
      *puVar23 = puVar10;
      *piVar11 = iVar6 + iVar12;
      p_Var5 = (__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *)
               pthread_mutex_unlock(ppVar7);
    }
  }
  if (*piVar16 == iVar8) {
    *(int *)(*(int *)(iVar18 + 0xc) + iVar8 * 4) = *(int *)(*(int *)(iVar18 + 0xc) + iVar8 * 4) + -1
    ;
  }
  else {
    piVar11 = (int *)(iVar21 + *piVar16 * 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    DataMemoryBarrier(0x1b);
  }
  iVar12 = *(int *)(uVar3 + iVar17);
  iVar17 = *(int *)(iVar18 + 8);
  *piVar16 = *(int *)(iVar12 + iVar8 * 4);
  iVar18 = *(int *)(iVar17 + iVar8 * 4);
  *(int **)(iVar12 + iVar8 * 4) = piVar16;
  *(int *)(iVar17 + iVar8 * 4) = iVar18 + 1;
  return p_Var5;
}
