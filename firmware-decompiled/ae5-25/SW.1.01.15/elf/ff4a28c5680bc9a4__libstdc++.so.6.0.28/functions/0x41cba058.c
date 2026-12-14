// 功能：实现 _S_run：解析输入并执行相应处理流程；调用 block、std::__future_base::_State_baseV2::_Make_ready::_S_run、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_41cba0ce，根据条件分支处理，包含循环遍历。
// 名称：_S_run
// 地址：0x41cba058
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cba16a) */
/* WARNING: Removing unreachable block (ram,0x41cba114) */
/* WARNING: Removing unreachable block (ram,0x41cba162) */
/* std::__future_base::_State_baseV2::_Make_ready::_S_run(void*) */

void std::__future_base::_State_baseV2::_Make_ready::_S_run(void *param_1)

{
  bool bVar1;
  uint *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar7 = *(int **)((int)param_1 + 0xc);
  if (piVar7 == (int *)0x0) goto operator_delete;
  piVar8 = piVar7 + 1;
  iVar6 = piVar7[1];
  do {
    if (iVar6 == 0) goto LAB_41cba0ce;
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(piVar8);
    iVar4 = *piVar8;
    bVar1 = false;
    if (iVar4 == iVar6) {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
      if (bVar1) {
        *piVar8 = iVar6 + 1;
      }
      DataMemoryBarrier(0x1b);
    }
    iVar6 = iVar4;
  } while (!bVar1);
  if ((piVar7[1] != 0) && (*(int *)((int)param_1 + 8) != 0)) {
    puVar2 = (uint *)(*(int *)((int)param_1 + 8) + 8);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar2);
      uVar5 = *puVar2;
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = 1;
    if ((int)uVar5 < 0) {
      __atomic_futex_unsigned_base::_M_futex_notify_all(puVar2);
    }
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    iVar6 = *piVar8;
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = iVar6 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar6 == 1) {
    if (*(code **)(*piVar7 + 8) !=
        _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
      (**(code **)(*piVar7 + 8))(piVar7);
    }
    piVar8 = piVar7 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 != 1) goto LAB_41cba0ce;
    pcVar3 = *(code **)(*piVar7 + 0xc);
    if (pcVar3 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
      (**(code **)(*piVar7 + 4))(piVar7);
      piVar7 = *(int **)((int)param_1 + 0xc);
    }
    else {
      (*pcVar3)(piVar7);
      piVar7 = *(int **)((int)param_1 + 0xc);
    }
  }
  else {
LAB_41cba0ce:
    piVar7 = *(int **)((int)param_1 + 0xc);
  }
  if (piVar7 != (int *)0x0) {
    piVar8 = piVar7 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      pcVar3 = *(code **)(*piVar7 + 0xc);
      if (pcVar3 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
        (**(code **)(*piVar7 + 4))();
      }
      else {
        (*pcVar3)();
      }
    }
  }
operator_delete:
  operator_delete(param_1);
  return;
}
