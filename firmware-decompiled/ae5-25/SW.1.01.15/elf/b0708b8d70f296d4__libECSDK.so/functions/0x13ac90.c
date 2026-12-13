// 功能：OTAManager：通知 Downloading。
// 名称：notifyDownloading
// 地址：0x13ac90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013acfc) */
/* WARNING: Removing unreachable block (ram,0x0013ad08) */
/* CarbitECSDK::OTAManager::notifyDownloading(CarbitECSDK::OTAManager::OTAResult*) */

void __thiscall CarbitECSDK::OTAManager::notifyDownloading(OTAManager *this,OTAResult *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_18;
  int *local_14;

  local_14 = *(int **)(param_1 + 4);
  if (local_14 != (int *)0x0) {
    iVar3 = local_14[1];
    piVar4 = local_14 + 1;
    if (iVar3 != 0) {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      uVar1 = false;
      if (iVar6 == iVar3) {
        uVar1 = hasExclusiveAccess(piVar4);
        if ((bool)uVar1) {
          *piVar4 = iVar3 + 1;
        }
        DataMemoryBarrier(0x1b);
      }
      while( true ) {
        if ((bool)uVar1) {
          local_18 = *(undefined4 *)param_1;
          postOTANotify(this,2,(shared_ptr *)&local_18);
          piVar4 = local_14;
          if (local_14 != (int *)0x0) {
            piVar5 = local_14 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*local_14 + 8))(local_14);
              DataMemoryBarrier(0x1b);
              piVar5 = piVar4 + 2;
              do {
                ExclusiveAccess(piVar5);
                iVar3 = *piVar5;
                bVar2 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar2);
              *piVar5 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 == 1) {
                (**(code **)(*piVar4 + 0xc))(piVar4);
              }
            }
          }
          return;
        }
        if (iVar6 == 0) break;
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        uVar1 = 0;
        if (iVar3 == iVar6) {
          uVar1 = hasExclusiveAccess(piVar4);
          if ((bool)uVar1) {
            *piVar4 = iVar6 + 1;
          }
          DataMemoryBarrier(0x1b);
        }
        iVar6 = iVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_weak_ptr();
}
