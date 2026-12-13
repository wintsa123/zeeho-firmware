// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x140424
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140468) */
/* WARNING: Removing unreachable block (ram,0x00140474) */
/* std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > >::~vector() */

vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
* __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::~vector(vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;

  pvVar4 = *(void **)this;
  pvVar6 = *(void **)(this + 4);
  if (pvVar4 != pvVar6) {
LAB_0014045a:
    do {
      piVar5 = *(int **)((int)pvVar4 + 4);
      if (piVar5 != (int *)0x0) {
        piVar3 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar5 + 8))(piVar5);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar5 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            pvVar4 = (void *)((int)pvVar4 + 8);
            (**(code **)(*piVar5 + 0xc))(piVar5);
            if (pvVar6 == pvVar4) break;
            goto LAB_0014045a;
          }
        }
      }
      pvVar4 = (void *)((int)pvVar4 + 8);
    } while (pvVar6 != pvVar4);
    pvVar6 = *(void **)this;
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return this;
}
