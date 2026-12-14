// 功能：TransferManager::Create：在带控制块的 in-place 共享对象中构造 TransferManager，并初始化其自引用 weak_ptr/控制块。
// 名称：Create
// 地址：0x3b57c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003b618) */
/* Aws::Transfer::TransferManager::Create(Aws::Transfer::TransferManagerConfiguration const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::Create(TransferManager *this,TransferManagerConfiguration *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  TransferManager *this_00;
  TransferManagerConfiguration *local_1c;

  local_1c = param_1;
  puVar2 = operator_new(0xf50);
  puVar2[1] = 1;
  puVar2[2] = 1;
  this_00 = (TransferManager *)(puVar2 + 4);
  *puVar2 = &PTR_LAB_00033e22_1_0005b6d4;
  TransferManager(this_00,param_1);
  local_1c = (TransferManagerConfiguration *)puVar2;
  if ((puVar2[5] == 0) || (*(int *)(puVar2[5] + 4) == 0)) {
    puVar2[4] = this_00;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar2[5] !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar2[5]);
    }
    puVar2[5] = puVar2;
  }
  *(TransferManager **)this = this_00;
  *(TransferManagerConfiguration **)(this + 4) = local_1c;
  local_1c = (TransferManagerConfiguration *)0x0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_1c);
  return this;
}
