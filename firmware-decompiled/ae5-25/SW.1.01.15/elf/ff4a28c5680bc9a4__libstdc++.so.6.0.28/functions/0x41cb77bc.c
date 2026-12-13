// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：_txnal_cow_string_D1_commit
// 地址：0x41cb77bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cb7800) */
/* _txnal_cow_string_D1_commit(void*) */

void _txnal_cow_string_D1_commit(void *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_1 != std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)((int)param_1 + 8);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(param_1);
      return;
    }
  }
  return;
}
