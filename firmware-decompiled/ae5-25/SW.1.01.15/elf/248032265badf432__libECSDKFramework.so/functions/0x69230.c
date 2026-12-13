// 功能：ECSDKToolKitImpl：发送 BulkDataToPhone。
// 名称：sendBulkDataToPhone
// 地址：0x69230
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00069396) */
/* WARNING: Removing unreachable block (ram,0x000693a2) */
/* WARNING: Removing unreachable block (ram,0x000693b2) */
/* WARNING: Removing unreachable block (ram,0x000693be) */
/* ECSDKFrameWork::ECSDKToolKitImpl::sendBulkDataToPhone(void const*, unsigned int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::sendBulkDataToPhone
          (ECSDKToolKitImpl *this,void *param_1,uint param_2)

{
  bool bVar1;
  AEvent *this_00;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  AEvent *local_50;
  int *local_4c;
  int local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:queryTime");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKToolKitImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:queryTime no initialized");
    uVar5 = 0xffffffff;
  }
  else {
    local_50 = (AEvent *)0x0;
    local_4c = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0x40000,0);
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
    this_00 = local_50;
    local_40[0] = auStack_38;
    FUN_00065b24((string *)local_40,&DAT_0007f498,&DAT_0007f49c);
    AEvent::setABuffer(this_00,(string *)local_40,(shared_ptr *)&local_48);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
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
    uVar5 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}
