// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x140c44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140c66) */
/* std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >
   >::push_back(std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> const&) */

void __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::push_back(vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *this,shared_ptr *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 == *(undefined4 **)(this + 8)) {
    _M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
              (this,puVar4,param_1);
    return;
  }
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 4);
    *puVar4 = *(undefined4 *)param_1;
    puVar4[1] = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
      *(int *)(this + 4) = *(int *)(this + 4) + 8;
      return;
    }
  }
  *(undefined4 **)(this + 4) = puVar4 + 2;
  return;
}
