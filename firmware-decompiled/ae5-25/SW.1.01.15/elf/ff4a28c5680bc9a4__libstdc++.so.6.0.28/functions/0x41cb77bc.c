// 功能：实现 _txnal_cow_string_D1_commit：处理相关业务逻辑；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、std::string::_Rep::_M_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
