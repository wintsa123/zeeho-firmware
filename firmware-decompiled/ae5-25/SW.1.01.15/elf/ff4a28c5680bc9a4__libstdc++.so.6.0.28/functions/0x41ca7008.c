// 功能：实现 _M_reclaim_block：处理相关业务逻辑；调用 block、_M_get_thread_id、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_reclaim_block
// 地址：0x41ca7008
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca7164) */
/* __gnu_cxx::__pool<true>::_M_reclaim_block(char*, unsigned int) */

void __thiscall
__gnu_cxx::__pool<true>::_M_reclaim_block(__pool<true> *this,char *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *ppVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;

  iVar15 = *(int *)(this + 0x24);
  uVar16 = (uint)*(ushort *)(*(int *)(this + 0x1c) + param_2 * 2);
  iVar13 = uVar16 * 0x14;
  piVar12 = (int *)(param_1 + -*(int *)this);
  iVar14 = iVar15 + iVar13;
  iVar2 = _M_get_thread_id(this);
  iVar18 = *(int *)(iVar14 + 0xc);
  iVar5 = *(int *)(this + 0x14);
  iVar17 = iVar18 + (*(int *)(this + 0x10) + 1) * 4;
  iVar3 = *(int *)(iVar18 + iVar2 * 4);
  piVar9 = (int *)(iVar17 + iVar2 * 4);
  iVar6 = *(int *)(this + 0x28);
  iVar10 = *(int *)(iVar17 + iVar2 * 4);
  uVar8 = *(int *)(*(int *)(iVar14 + 8) + iVar2 * 4) * iVar5;
  if (0x400 < iVar10) {
    *(int *)(iVar18 + iVar2 * 4) = iVar3 - iVar10;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 - iVar10;
    DataMemoryBarrier(0x1b);
  }
  if (((uint)(iVar3 - iVar10) <= uVar8) &&
     (uVar8 = (iVar10 + uVar8) - iVar3, iVar5 * (iVar6 - uVar16) * 100 < uVar8)) {
    iVar3 = *(int *)(iVar14 + 8);
    uVar16 = *(uint *)(iVar3 + iVar2 * 4);
    if (uVar16 < uVar8) {
      iVar10 = *(int *)(iVar15 + iVar13);
      iVar6 = __aeabi_uidiv(uVar8,*(undefined4 *)(this + 0x14));
      puVar7 = *(undefined4 **)(iVar10 + iVar2 * 4);
      puVar11 = puVar7;
      iVar5 = iVar6;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        puVar11 = (undefined4 *)*puVar11;
      }
      ppVar4 = *(pthread_mutex_t **)(iVar14 + 0x10);
      *(undefined4 *)(iVar10 + iVar2 * 4) = *puVar11;
      *(uint *)(iVar3 + iVar2 * 4) = uVar16 - iVar6;
      pthread_mutex_lock(ppVar4);
      puVar19 = *(undefined4 **)(iVar15 + iVar13);
      piVar9 = *(int **)(iVar14 + 8);
      ppVar4 = *(pthread_mutex_t **)(iVar14 + 0x10);
      *puVar11 = *puVar19;
      iVar3 = *piVar9;
      *puVar19 = puVar7;
      *piVar9 = iVar6 + iVar3;
      pthread_mutex_unlock(ppVar4);
    }
  }
  if (*piVar12 == iVar2) {
    *(int *)(*(int *)(iVar14 + 0xc) + iVar2 * 4) = *(int *)(*(int *)(iVar14 + 0xc) + iVar2 * 4) + -1
    ;
  }
  else {
    piVar9 = (int *)(iVar17 + *piVar12 * 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
  }
  iVar3 = *(int *)(iVar15 + iVar13);
  iVar5 = *(int *)(iVar14 + 8);
  *piVar12 = *(int *)(iVar3 + iVar2 * 4);
  iVar6 = *(int *)(iVar5 + iVar2 * 4);
  *(int **)(iVar3 + iVar2 * 4) = piVar12;
  *(int *)(iVar5 + iVar2 * 4) = iVar6 + 1;
  return;
}
