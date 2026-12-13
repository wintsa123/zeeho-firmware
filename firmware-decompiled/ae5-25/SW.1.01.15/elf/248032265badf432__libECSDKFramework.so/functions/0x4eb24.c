// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// 名称：playCarTTS
// 地址：0x4eb24
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004ec88) */
/* WARNING: Removing unreachable block (ram,0x0004ec94) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::playCarTTS(std::__cxx11::string const&, unsigned int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::playCarTTS
          (ECSDKAPPManagerImpl *this,string *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *this_00;
  int *piVar4;
  undefined4 uVar5;
  int *local_68;
  AEvent *local_64;
  int *local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  undefined1 *local_44;
  int local_40;
  undefined1 auStack_3c [16];
  uint local_2c;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKAPPManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:playCarTTS_no initialized");
    uVar5 = 0xffffffff;
  }
  else {
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:playCarTTS");
    local_64 = (AEvent *)0x0;
    local_60 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0xd00,0);
    local_60 = piVar3;
    this_00 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    local_64 = this_00;
    local_5c[0] = auStack_54;
    FUN_0004bf5c((string *)local_5c,&DAT_0007f498,&DAT_0007f49c);
    local_44 = auStack_3c;
    FUN_0004bf5c(&local_44,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
    local_2c = param_2;
    piVar3 = operator_new(0x20);
    *piVar3 = (int)&PTR__Content_000a1af4;
    piVar3[1] = (int)(piVar3 + 3);
    FUN_0004bf5c(piVar3 + 1,local_44,local_44 + local_40);
    piVar3[7] = local_2c;
    local_68 = piVar3;
    AEvent::setVariant(this_00,(string *)local_5c,(ECVariant *)&local_68);
    if (local_68 != (int *)0x0) {
      (**(code **)(*local_68 + 4))();
    }
    if (local_44 != auStack_3c) {
      operator_delete(local_44);
    }
    if (local_5c[0] != auStack_54) {
      operator_delete(local_5c[0]);
    }
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_64);
    piVar3 = local_60;
    if (local_60 != (int *)0x0) {
      piVar4 = local_60 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_60 + 8))(local_60);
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
