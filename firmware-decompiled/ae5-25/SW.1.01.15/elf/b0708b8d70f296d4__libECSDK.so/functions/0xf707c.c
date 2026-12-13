// 功能：Mirror：处理 MirrorDisconnected 事件。
// 名称：onMirrorDisconnected
// 地址：0xf707c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f7232) */
/* WARNING: Removing unreachable block (ram,0x000f7240) */
/* CarbitECSDK::Mirror::onMirrorDisconnected(int) */

void __thiscall CarbitECSDK::Mirror::onMirrorDisconnected(Mirror *this,int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  AEvent *this_00;
  code *pcVar5;
  int *piVar6;
  AEvent *local_20;
  int *local_1c;

  uVar3 = (**(code **)(*(int *)this + 0x24))();
  ecLog(1,2,"INFO","[%s]onMirrorDisconnected: begin",uVar3);
  if (this[5] != (Mirror)0x0) {
    this[4] = (Mirror)0x1;
    uVar3 = (**(code **)(*(int *)this + 0x24))(this);
    ecLog(1,2,"INFO","[%s]onMirrorDisconnected: end, mirror has reported",uVar3);
    return;
  }
  iVar4 = (**(code **)(*(int *)this + 0x28))(this);
  if (iVar4 != 1) {
    PXC::onAppDisconnect(*(PXC **)(this + 0x1a0),param_1);
    uVar3 = (**(code **)(*(int *)this + 0x24))(this);
    ecLog(1,2,"INFO","[%s]onMirrorDisconnected: end",uVar3);
    this[5] = (Mirror)0x1;
    return;
  }
  Util::sleep(500);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x180));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (this[5] == (Mirror)0x0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    iVar4 = DeviceManager::checkDevice
                      (Singleton<CarbitECSDK::DeviceManager>::sInstance,
                       *(undefined4 *)(this + 0x198));
    pcVar5 = *(code **)(*(int *)this + 0x24);
    if (iVar4 == 0) goto LAB_000f7108;
    uVar3 = (*pcVar5)(this);
    ecLog(1,2,"INFO","[%s]onMirrorDisconnected: post event ET_STATUS_MIRROR_DISCONNECTED",uVar3);
    RVMirror::quitRV((RVMirror *)this);
    this_00 = operator_new(0x88);
    AEvent::AEvent(this_00,4,(AEventListner *)0x0,0);
    local_1c = (int *)0x0;
    local_20 = this_00;
    local_1c = operator_new(0x10);
    local_1c[1] = 1;
    local_1c[2] = 1;
    local_1c[3] = (int)this_00;
    *local_1c = (int)&PTR___Sp_counted_ptr_00322108;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_20)
    ;
    piVar2 = local_1c;
    this[5] = (Mirror)0x1;
    if (local_1c != (int *)0x0) {
      piVar6 = local_1c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*local_1c + 8))(local_1c);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar2 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar4 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          (**(code **)(*piVar2 + 0xc))(piVar2);
        }
      }
    }
  }
  pcVar5 = *(code **)(*(int *)this + 0x24);
LAB_000f7108:
  uVar3 = (*pcVar5)(this);
  ecLog(1,2,"INFO","[%s]onMirrorDisconnected: end",uVar3);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x180));
  return;
}
