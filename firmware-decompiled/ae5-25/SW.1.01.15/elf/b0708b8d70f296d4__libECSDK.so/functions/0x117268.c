// 功能：实现 _M_pop_front_aux：处理相关业务逻辑；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_pop_front_aux
// 地址：0x117268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001172b2) */
/* WARNING: Removing unreachable block (ram,0x001172be) */
/* std::deque<std::shared_ptr<CarbitECSDK::AudioUnit>,
   std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit> > >::_M_pop_front_aux() */

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
::_M_pop_front_aux(deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                   *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(*(int *)(this + 8) + 4);
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar4 + 8))(piVar4);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar4 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  operator_delete(*(void **)(this + 0xc));
  iVar2 = *(int *)(*(int *)(this + 0x14) + 4);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 4;
  *(int *)(this + 8) = iVar2;
  *(int *)(this + 0xc) = iVar2;
  *(int *)(this + 0x10) = iVar2 + 0x200;
  return;
}
