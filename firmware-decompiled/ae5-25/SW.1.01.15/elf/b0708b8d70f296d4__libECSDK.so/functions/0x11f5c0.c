// 功能：ECCustomManager：启动 Work。
// 名称：startWork
// 地址：0x11f5c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomManager::startWork() */

undefined4 __thiscall CarbitECSDK::ECCustomManager::startWork(ECCustomManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *local_34;
  int *local_30;
  int *local_2c;
  pthread_mutex_t *local_28;
  char local_24;

  ecLog(1,2,"INFO","[ECCustomManager]startWork: begin");
  local_28 = (pthread_mutex_t *)(this + 4);
  local_24 = 0;
  iVar1 = pthread_mutex_lock(local_28);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_24 = '\x01';
  if (((*(int *)(this + 0x140) == 0) && (*(int *)(this + 0x144) == 0)) &&
     (*(int *)(this + 0x148) == 0)) {
    DataMemoryBarrier(0x1b);
    this[0x20] = (ECCustomManager)0x1;
    DataMemoryBarrier(0x1b);
    puVar2 = operator_new(4);
    *puVar2 = 0;
    local_34 = operator_new(0xc);
    local_34[1] = (int)this;
    *local_34 = (int)&PTR___State_impl_00322600;
    local_34[2] = (int)onCustomDataSended;
    std::thread::_M_start_thread(puVar2,&local_34,pthread_create);
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))();
    }
    *(undefined4 **)(this + 0x140) = puVar2;
    puVar2 = operator_new(4);
    *puVar2 = 0;
    local_30 = operator_new(0xc);
    *local_30 = (int)&PTR___State_impl_00322600;
    local_30[1] = (int)this;
    local_30[2] = (int)onCustomDataReceived;
    std::thread::_M_start_thread(puVar2,&local_30,pthread_create);
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))();
    }
    *(undefined4 **)(this + 0x144) = puVar2;
    puVar2 = operator_new(4);
    *puVar2 = 0;
    local_2c = operator_new(0xc);
    *local_2c = (int)&PTR___State_impl_00322600;
    local_2c[1] = (int)this;
    local_2c[2] = (int)onCustomDataCheckTimeout;
    std::thread::_M_start_thread(puVar2,&local_2c,pthread_create);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))();
    }
    *(undefined4 **)(this + 0x148) = puVar2;
    ecLog(1,2,"INFO","[ECCustomManager]startWork: end");
    uVar3 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[ECCustomManager]startWork: it\'s already working");
    uVar3 = 0xfffffffd;
  }
  if ((local_24 == '\0') || (local_28 == (pthread_mutex_t *)0x0)) {
    return uVar3;
  }
  pthread_mutex_unlock(local_28);
  return uVar3;
}
