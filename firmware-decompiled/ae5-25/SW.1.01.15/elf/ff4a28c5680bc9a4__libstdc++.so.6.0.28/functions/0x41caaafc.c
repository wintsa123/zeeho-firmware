// 功能：实现 _M_install_facet：处理相关业务逻辑；调用 block、std::locale::_Impl::_M_install_facet、locale::id::_M_id、operator_new__、operator_delete__，操作全局量 LAB_41caac1a、LAB_41caac88，根据条件分支处理，包含循环遍历。
// 名称：_M_install_facet
// 地址：0x41caaafc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caadba) */
/* WARNING: Removing unreachable block (ram,0x41caadaa) */
/* WARNING: Removing unreachable block (ram,0x41caada2) */
/* WARNING: Removing unreachable block (ram,0x41caad12) */
/* WARNING: Removing unreachable block (ram,0x41caadb2) */
/* WARNING: Removing unreachable block (ram,0x41caacfa) */
/* WARNING: Removing unreachable block (ram,0x41caad26) */
/* WARNING: Removing unreachable block (ram,0x41caac02) */
/* std::locale::_Impl::_M_install_facet(std::locale::id const*, std::locale::facet const*) */

void __thiscall std::locale::_Impl::_M_install_facet(_Impl *this,id *param_1,facet *param_2)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  id *this_00;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  facet *pfVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  void *pvVar20;
  void *pvVar21;
  int iVar22;

  if (param_2 == (facet *)0x0) {
    return;
  }
  uVar2 = locale::id::_M_id(param_1);
  if (*(int *)(this + 8) - 1U < uVar2) {
    uVar17 = uVar2 + 4;
    pvVar21 = *(void **)(this + 4);
    if (uVar17 < 0x1fffffff) {
      uVar19 = uVar17 * 4;
    }
    else {
      uVar19 = 0xffffffff;
    }
    pvVar3 = operator_new__(uVar19);
    uVar13 = *(uint *)(this + 8);
    if (uVar13 != 0) {
      puVar8 = *(undefined4 **)(this + 4);
      puVar7 = (undefined4 *)((int)pvVar3 + -4);
      puVar10 = puVar8;
      do {
        puVar9 = puVar10 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = *puVar10;
        puVar10 = puVar9;
      } while (puVar9 != puVar8 + uVar13);
    }
    if (uVar13 < uVar17) {
      puVar7 = (undefined4 *)((int)pvVar3 + uVar13 * 4);
      do {
        puVar10 = puVar7 + 1;
        *puVar7 = 0;
        puVar7 = puVar10;
      } while (puVar10 != (undefined4 *)((int)pvVar3 + uVar2 * 4 + 0x10));
    }
    pvVar20 = *(void **)(this + 0xc);
    pvVar4 = operator_new__(uVar19);
    uVar19 = *(uint *)(this + 8);
    if (uVar19 != 0) {
      puVar8 = *(undefined4 **)(this + 0xc);
      puVar7 = (undefined4 *)((int)pvVar4 + -4);
      puVar10 = puVar8;
      do {
        puVar9 = puVar10 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = *puVar10;
        puVar10 = puVar9;
      } while (puVar8 + uVar19 != puVar9);
    }
    if (uVar19 < uVar17) {
      puVar7 = (undefined4 *)((int)pvVar4 + uVar19 * 4);
      do {
        puVar10 = puVar7 + 1;
        *puVar7 = 0;
        puVar7 = puVar10;
      } while ((undefined4 *)((int)pvVar4 + uVar2 * 4 + 0x10) != puVar10);
    }
    *(void **)(this + 4) = pvVar3;
    *(uint *)(this + 8) = uVar17;
    *(void **)(this + 0xc) = pvVar4;
    if (pvVar21 != (void *)0x0) {
      operator_delete__(pvVar21);
    }
    if (pvVar20 != (void *)0x0) {
      operator_delete__(pvVar20);
    }
  }
  pfVar14 = param_2 + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pfVar14);
    bVar1 = (bool)hasExclusiveAccess(pfVar14);
  } while (!bVar1);
  *(int *)pfVar14 = *(int *)pfVar14 + 1;
  DataMemoryBarrier(0x1b);
  iVar18 = *(int *)(this + 4);
  if (*(int *)(iVar18 + uVar2 * 4) != 0) {
    puVar16 = _S_twinned_facets;
    this_00 = (id *)0x41d6b000;
LAB_41caac1a:
    uVar17 = locale::id::_M_id(this_00);
    if (uVar17 == uVar2) {
      iVar22 = *(int *)(this + 4);
      iVar12 = locale::id::_M_id(*(id **)((int)puVar16 + 4));
      if (*(int *)(iVar22 + iVar12 * 4) != 0) {
        iVar5 = facet::_M_sso_shim(param_2,*(id **)((int)puVar16 + 4));
        piVar6 = (int *)(iVar5 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0x1b);
        piVar6 = *(int **)(iVar22 + iVar12 * 4);
        piVar11 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar15 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar6 + 4))();
        }
LAB_41caac88:
        *(int *)(iVar22 + iVar12 * 4) = iVar5;
        piVar6 = *(int **)(iVar18 + uVar2 * 4);
        goto LAB_41caac94;
      }
    }
    else {
      uVar17 = locale::id::_M_id(*(id **)((int)puVar16 + 4));
      if (uVar17 != uVar2) goto code_r0x41caac10;
      iVar22 = *(int *)(this + 4);
      iVar12 = locale::id::_M_id(*(id **)puVar16);
      if (*(int *)(iVar22 + iVar12 * 4) != 0) {
        iVar5 = facet::_M_cow_shim(param_2,*(id **)puVar16);
        piVar6 = (int *)(iVar5 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0x1b);
        piVar6 = *(int **)(iVar22 + iVar12 * 4);
        piVar11 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar15 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar6 + 4))();
        }
        goto LAB_41caac88;
      }
    }
    goto LAB_41caad1e;
  }
LAB_41caacb0:
  uVar17 = *(uint *)(this + 8);
  *(facet **)(iVar18 + uVar2 * 4) = param_2;
  if (uVar17 != 0) {
    uVar2 = 0;
    iVar18 = *(int *)(this + 0xc);
    do {
      piVar6 = *(int **)(iVar18 + uVar2 * 4);
      if (piVar6 != (int *)0x0) {
        piVar11 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar18 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar18 == 1) {
          (**(code **)(*piVar6 + 4))();
        }
        uVar17 = *(uint *)(this + 8);
        iVar18 = *(int *)(this + 0xc);
        *(undefined4 *)(iVar18 + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar17);
  }
  return;
code_r0x41caac10:
  puVar16 = (undefined1 *)((int)puVar16 + 8);
  this_00 = *(id **)puVar16;
  if (this_00 == (id *)0x0) goto LAB_41caad1e;
  goto LAB_41caac1a;
LAB_41caad1e:
  piVar6 = *(int **)(iVar18 + uVar2 * 4);
LAB_41caac94:
  piVar11 = piVar6 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar11);
    iVar12 = *piVar11;
    bVar1 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar1);
  *piVar11 = iVar12 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar12 == 1) {
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  goto LAB_41caacb0;
}
