// 功能：_Sp_counted_ptr：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x14022c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140308) */
/* std::_Sp_counted_ptr<CarbitECSDK::OTAManager::OTAResult*,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr<CarbitECSDK::OTAManager::OTAResult*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
          (_Sp_counted_ptr<CarbitECSDK::OTAManager::OTAResult*,(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;

  pvVar5 = *(void **)(this + 0xc);
  if (pvVar5 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)pvVar5 + 0xf8) != (void *)((int)pvVar5 + 0x100)) {
    operator_delete(*(void **)((int)pvVar5 + 0xf8));
  }
  if (*(void **)((int)pvVar5 + 0xe0) != (void *)((int)pvVar5 + 0xe8)) {
    operator_delete(*(void **)((int)pvVar5 + 0xe0));
  }
  if (*(void **)((int)pvVar5 + 200) != (void *)((int)pvVar5 + 0xd0)) {
    operator_delete(*(void **)((int)pvVar5 + 200));
  }
  if (*(void **)((int)pvVar5 + 0xac) != (void *)((int)pvVar5 + 0xb4)) {
    operator_delete(*(void **)((int)pvVar5 + 0xac));
  }
  if (*(void **)((int)pvVar5 + 0x94) != (void *)((int)pvVar5 + 0x9c)) {
    operator_delete(*(void **)((int)pvVar5 + 0x94));
  }
  if (*(void **)((int)pvVar5 + 0x7c) != (void *)((int)pvVar5 + 0x84)) {
    operator_delete(*(void **)((int)pvVar5 + 0x7c));
  }
  if (*(void **)((int)pvVar5 + 100) != (void *)((int)pvVar5 + 0x6c)) {
    operator_delete(*(void **)((int)pvVar5 + 100));
  }
  if (*(void **)((int)pvVar5 + 0x4c) != (void *)((int)pvVar5 + 0x54)) {
    operator_delete(*(void **)((int)pvVar5 + 0x4c));
  }
  if (*(void **)((int)pvVar5 + 0x24) != (void *)((int)pvVar5 + 0x2c)) {
    operator_delete(*(void **)((int)pvVar5 + 0x24));
  }
  if (*(void **)((int)pvVar5 + 0xc) != (void *)((int)pvVar5 + 0x14)) {
    operator_delete(*(void **)((int)pvVar5 + 0xc));
  }
  piVar2 = *(int **)((int)pvVar5 + 4);
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*piVar2 + 0xc))();
    }
  }
  operator_delete(pvVar5);
  return;
}
