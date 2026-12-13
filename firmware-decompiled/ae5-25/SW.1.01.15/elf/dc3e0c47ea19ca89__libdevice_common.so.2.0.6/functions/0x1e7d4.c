// 功能：构造 BnDeviceManager 对象。
// 名称：BnDeviceManager
// 地址：0x1e7d4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e67a) */
/* WARNING: Removing unreachable block (ram,0x0001e610) */
/* WARNING: Removing unreachable block (ram,0x0001e672) */
/* WARNING: Removing unreachable block (ram,0x0001e684) */
/* device::BnDeviceManager::BnDeviceManager(android::sp<device::DeviceManagerImplItf> const&) */

BnDeviceManager * __thiscall
device::BnDeviceManager::BnDeviceManager(BnDeviceManager *this,sp *param_1)

{
  DeviceManagerNotifierProxy *this_00;
  undefined4 *in_r2;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  DeviceManagerNotifierProxy *apDStack_2c [2];

  android::BnInterface<device::IDeviceManager>::BnInterface();
  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x14),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x2c),8,0);
  *(undefined ***)(this + 0x2c) = &PTR__SortedVector_000328c4;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x40),8,0);
  *(undefined4 *)(this + 0x54) = 0;
  piVar4 = (int *)*in_r2;
  *(undefined ***)(this + 0x40) = &PTR__SortedVector_000328f0;
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IDeviceManager.cpp",0xd0,
                  "device::BnDeviceManager::BnDeviceManager(const android::sp<device::DeviceManagerImplItf>&)"
                 );
  }
  android::RefBase::incStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  piVar2 = *(int **)(this + 0x54);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0x54) = piVar4;
  this_00 = operator_new(0x38);
  DeviceManagerNotifierProxy::DeviceManagerNotifierProxy(this_00);
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  piVar4 = *(int **)(this + 0x10);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  piVar4 = *(int **)(this + 0x54);
  *(DeviceManagerNotifierProxy **)(this + 0x10) = this_00;
  iVar1 = *(int *)(*piVar4 + -0x30);
  pcVar3 = *(code **)(*(int *)((int)piVar4 + iVar1) + 8);
  apDStack_2c[0] = this_00 + *(int *)(*(int *)this_00 + -0x20);
  android::RefBase::incStrong
            (apDStack_2c[0] + *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x20)) + -0xc)
            );
  (*pcVar3)((int)piVar4 + iVar1,(sp<device::DeviceManagerNotifierItf> *)apDStack_2c);
  android::sp<device::DeviceManagerNotifierItf>::~sp
            ((sp<device::DeviceManagerNotifierItf> *)apDStack_2c);
  return this;
}
