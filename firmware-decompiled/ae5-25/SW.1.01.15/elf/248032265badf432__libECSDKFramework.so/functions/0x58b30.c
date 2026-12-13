// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：uploadVehicleInfo
// 地址：0x58b30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00058cce) */
/* WARNING: Removing unreachable block (ram,0x00058cda) */
/* WARNING: Removing unreachable block (ram,0x00058cee) */
/* WARNING: Removing unreachable block (ram,0x00058cb2) */
/* WARNING: Removing unreachable block (ram,0x00058cbe) */
/* WARNING: Removing unreachable block (ram,0x00058caa) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadVehicleInfo(void const*, unsigned int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadVehicleInfo
          (ECSDKCarInfoManagerImpl *this,void *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  AEvent *local_50;
  int *local_4c;
  int local_48;
  int *local_44;
  undefined4 *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined1 local_34;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:uploadVehicleInfo");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_50 = (AEvent *)0x0;
  local_4c = (int *)0x0;
  piVar3 = operator_new(0x2c);
  piVar3[1] = 1;
  piVar3[2] = 1;
  *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar3 + 3),0x12,0);
  local_4c = piVar3;
  local_50 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
  local_48 = 0;
  local_44 = (int *)0x0;
  piVar3 = operator_new(0x14);
  piVar3[1] = 1;
  piVar3[2] = 1;
  *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a17a0;
  ABuffer::ABuffer((ABuffer *)(piVar3 + 3),param_2);
  local_44 = piVar3;
  local_48 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_48 + 4),param_1,param_2);
  local_38 = 0x61746164;
  uStack_3c = 4;
  local_34 = 0;
  local_40 = &local_38;
  AEvent::setABuffer(local_50,(string *)&local_40,(shared_ptr *)&local_48);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_50);
  piVar3 = local_44;
  if (local_44 != (int *)0x0) {
    piVar4 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  piVar3 = local_4c;
  if (local_4c != (int *)0x0) {
    piVar4 = local_4c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*local_4c + 8))(local_4c);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return 0;
}
