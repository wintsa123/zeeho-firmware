// 功能：功能未能确认；可见对 SPDeviceImpl::SPDeviceImpl、SPDeviceImpl 的调用。
// 名称：detach
// 地址：0x1528c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerCallbackWapper::detach(android::sp<device::DeviceItf> const&) */

undefined4 __thiscall
sp_device::SPDeviceManagerCallbackWapper::detach(SPDeviceManagerCallbackWapper *this,sp *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  SPDeviceImpl aSStack_30 [32];

  SPDeviceImpl::SPDeviceImpl(aSStack_30,param_1);
  pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  piVar1 = *(int **)(this + 0x1c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,aSStack_30);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  SPDeviceImpl::~SPDeviceImpl(aSStack_30);
  return uVar2;
}
