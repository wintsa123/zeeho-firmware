// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
// 地址：0x1411bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001411fc) */
/* WARNING: Removing unreachable block (ram,0x00141248) */
/* WARNING: Removing unreachable block (ram,0x00141254) */
/* std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,
   void>(CarbitECSDK::OTAManager::OTAResult*) */

__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
          (__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2> *this,
          OTAResult *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  *(OTAResult **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar2[3] = param_1;
  *(undefined4 **)(this + 4) = puVar2;
  *puVar2 = &PTR___Sp_counted_ptr_00322738;
  if (param_1 == (OTAResult *)0x0) {
    return this;
  }
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 == (int *)0x0) {
    *(OTAResult **)param_1 = param_1;
code_r0x00141206:
    piVar4 = puVar2 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
    piVar4 = *(int **)(param_1 + 4);
    if (piVar4 == (int *)0x0) goto LAB_00141242;
  }
  else {
    if (piVar4[1] != 0) {
      return this;
    }
    *(OTAResult **)param_1 = param_1;
    if (puVar2 != (undefined4 *)0x0) goto code_r0x00141206;
  }
  piVar5 = piVar4 + 2;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    (**(code **)(*piVar4 + 0xc))();
  }
LAB_00141242:
  *(undefined4 **)(param_1 + 4) = puVar2;
  return this;
}
