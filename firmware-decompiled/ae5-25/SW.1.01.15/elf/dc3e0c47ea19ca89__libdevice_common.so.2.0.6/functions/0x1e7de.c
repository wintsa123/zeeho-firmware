// 功能：构造 BnDeviceManager 对象。
// 名称：BnDeviceManager
// 地址：0x1e7de
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e634) */
/* WARNING: Removing unreachable block (ram,0x0001e626) */
/* WARNING: Removing unreachable block (ram,0x0001e62c) */
/* WARNING: Removing unreachable block (ram,0x0001e640) */
/* device::BnDeviceManager::BnDeviceManager(android::sp<device::DeviceManagerImplItf> const&) */

BnDeviceManager * __thiscall
device::BnDeviceManager::BnDeviceManager(BnDeviceManager *this,sp *param_1)

{
  DeviceManagerNotifierProxy *this_00;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  DeviceManagerNotifierProxy *local_2c [2];

  android::RefBase::RefBase((RefBase *)(this + 0x58));
  android::BnInterface<device::IDeviceManager>::BnInterface();
  *(undefined4 *)this = 0x32f5c;
  *(undefined4 *)(this + 0x58) = 0x33004;
  *(undefined4 *)(this + 4) = 0x32fa4;
  *(undefined4 *)(this + 0x10) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x14),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x2c),8,0);
  *(undefined ***)(this + 0x2c) = &PTR__SortedVector_000328c4;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x40),8,0);
  *(undefined4 *)(this + 0x54) = 0;
  piVar4 = *(int **)param_1;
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
  local_2c[0] = this_00 + *(int *)(*(int *)this_00 + -0x20);
  android::RefBase::incStrong
            (local_2c[0] + *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x20)) + -0xc));
  (*pcVar3)((int)piVar4 + iVar1,(sp<device::DeviceManagerNotifierItf> *)local_2c);
  android::sp<device::DeviceManagerNotifierItf>::~sp
            ((sp<device::DeviceManagerNotifierItf> *)local_2c);
  return this;
}
