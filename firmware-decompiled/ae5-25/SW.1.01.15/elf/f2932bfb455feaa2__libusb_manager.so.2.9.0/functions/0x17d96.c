// 功能：构造 SPUsbDeviceImpl 对象。
// 名称：SPUsbDeviceImpl
// 地址：0x17d96
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017d72) */
/* WARNING: Removing unreachable block (ram,0x00017c58) */
/* sp_usb::SPUsbDeviceImpl::SPUsbDeviceImpl(android::sp<usb::UsbDeviceItf> const&) */

SPUsbDeviceImpl * __thiscall
sp_usb::SPUsbDeviceImpl::SPUsbDeviceImpl(SPUsbDeviceImpl *this,sp *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  SPUsbConfigImpl *this_00;
  SPUsbDeviceImpl *this_01;
  code *pcVar3;
  uint uVar4;
  undefined4 uStack_24;

  uStack_24 = 1;
  *(undefined ***)this = &PTR_getDeviceId_00029dbc;
  *(undefined ***)this = &PTR_getDeviceId_00029dbc;
  this_01 = this;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x2c),4,7);
  piVar1 = *(int **)param_1;
  *(undefined ***)(this + 0x2c) = &PTR__SortedVector_00029c28;
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 0x10))();
  *(undefined4 *)(this + 0x1c) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 8))();
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 0x1c))();
  *(undefined4 *)(this + 0x20) = uVar2;
  uVar2 = (**(code **)**(undefined4 **)param_1)();
  *(undefined4 *)(this + 4) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 4))();
  *(undefined4 *)(this + 8) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 8))();
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 0x20))();
  *(undefined4 *)(this + 0x28) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 0x14))();
  *(undefined4 *)(this + 0x14) = uVar2;
  uVar2 = (**(code **)(**(int **)param_1 + 0x18))();
  piVar1 = *(int **)param_1;
  *(undefined4 *)(this + 0x10) = uVar2;
  (**(code **)(*piVar1 + 0x28))((sp *)&uStack_24);
  this_00 = operator_new(8);
  SPUsbConfigImpl::SPUsbConfigImpl(this_00,(sp *)&uStack_24);
  *(SPUsbConfigImpl **)(this + 0x24) = this_00;
  android::sp<usb::UsbConfigItf>::~sp((sp<usb::UsbConfigItf> *)&uStack_24);
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x28); uVar4 = uVar4 + 1) {
    pcVar3 = *(code **)(**(int **)param_1 + 0x24);
    (*pcVar3)((sp *)&uStack_24,*(int **)param_1,uVar4,pcVar3,this_01);
    this_01 = operator_new(0x10);
    SPUsbInterfaceImpl::SPUsbInterfaceImpl((SPUsbInterfaceImpl *)this_01,(sp *)&uStack_24);
    android::sp<usb::UsbInterfaceItf>::~sp((sp<usb::UsbInterfaceItf> *)&uStack_24);
    android::SortedVectorImpl::add((SortedVectorImpl *)(this + 0x2c));
  }
  return this;
}
