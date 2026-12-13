// 功能：OTAManager：启动 OTAThreads。
// 名称：startOTAThreads
// 地址：0x1364a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::startOTAThreads() */

undefined4 __thiscall CarbitECSDK::OTAManager::startOTAThreads(OTAManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *local_1c [2];

  ecLog(1,2,"INFO","[OTAManager]startOTAThreads: begin");
  DataMemoryBarrier(0x1b);
  this[0xac] = (OTAManager)0x1;
  DataMemoryBarrier(0x1b);
  if (*(int *)(this + 0xbc) == 0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
    local_1c[0] = operator_new(0xc);
    local_1c[0][1] = (int)this;
    *local_1c[0] = (int)&PTR___State_impl_00322708;
    local_1c[0][2] = (int)otaCheckLoop;
    std::thread::_M_start_thread(puVar1,local_1c,pthread_create);
    if (local_1c[0] != (int *)0x0) {
      (**(code **)(*local_1c[0] + 4))();
    }
    iVar2 = *(int *)(this + 0xc0);
    *(undefined4 **)(this + 0xbc) = puVar1;
  }
  else {
    iVar2 = *(int *)(this + 0xc0);
  }
  if (iVar2 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
    local_1c[0] = operator_new(0xc);
    local_1c[0][1] = (int)this;
    *local_1c[0] = (int)&PTR___State_impl_00322708;
    local_1c[0][2] = (int)otaNotifyLoop;
    std::thread::_M_start_thread(puVar1,local_1c,pthread_create);
    if (local_1c[0] != (int *)0x0) {
      (**(code **)(*local_1c[0] + 4))();
    }
    *(undefined4 **)(this + 0xc0) = puVar1;
  }
  if (*(int *)(this + 200) == 0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
    local_1c[0] = operator_new(0xc);
    local_1c[0][1] = (int)this;
    *local_1c[0] = (int)&PTR___State_impl_00322708;
    local_1c[0][2] = (int)pxcNotifyLoop;
    std::thread::_M_start_thread(puVar1,local_1c,pthread_create);
    if (local_1c[0] != (int *)0x0) {
      (**(code **)(*local_1c[0] + 4))();
    }
    *(undefined4 **)(this + 200) = puVar1;
  }
  if (*(int *)(this + 0xc4) == 0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
    local_1c[0] = operator_new(0xc);
    local_1c[0][1] = (int)this;
    *local_1c[0] = (int)&PTR___State_impl_00322708;
    local_1c[0][2] = (int)otaDownloadLoop;
    std::thread::_M_start_thread(puVar1,local_1c,pthread_create);
    if (local_1c[0] != (int *)0x0) {
      (**(code **)(*local_1c[0] + 4))();
    }
    *(undefined4 **)(this + 0xc4) = puVar1;
  }
  ecLog(1,2,"INFO","[OTAManager]startOTAThreads: end");
  return 0;
}
