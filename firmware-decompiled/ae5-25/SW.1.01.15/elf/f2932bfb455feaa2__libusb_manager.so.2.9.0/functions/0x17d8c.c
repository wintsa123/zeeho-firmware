// 功能：构造 SPUsbDeviceImpl 对象。
// 名称：SPUsbDeviceImpl
// 地址：0x17d8c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017c4e) */
/* WARNING: Removing unreachable block (ram,0x00017c80) */
/* sp_usb::SPUsbDeviceImpl::SPUsbDeviceImpl(android::sp<usb::UsbDeviceItf> const&) */

SPUsbDeviceImpl * __thiscall
sp_usb::SPUsbDeviceImpl::SPUsbDeviceImpl(SPUsbDeviceImpl *this,sp *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  SPUsbConfigImpl *this_00;
  SPUsbDeviceImpl *this_01;
  undefined4 *in_r2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;

  uStack_24 = 0;
  iVar4 = *(int *)param_1;
  *(int *)this = iVar4;
  *(undefined4 *)(this + *(int *)(iVar4 + -0x44)) = *(undefined4 *)(param_1 + 4);
  this_01 = this;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x2c),4,7);
  piVar1 = (int *)*in_r2;
  *(undefined ***)(this + 0x2c) = &PTR__SortedVector_00029c28;
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 0x10))();
  *(undefined4 *)(this + 0x1c) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 8))();
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 0x1c))();
  *(undefined4 *)(this + 0x20) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)*in_r2)();
  *(undefined4 *)(this + 4) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 4))();
  *(undefined4 *)(this + 8) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 8))();
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 0x20))();
  *(undefined4 *)(this + 0x28) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 0x14))();
  *(undefined4 *)(this + 0x14) = uVar2;
  uVar2 = (**(code **)(*(int *)*in_r2 + 0x18))();
  piVar1 = (int *)*in_r2;
  *(undefined4 *)(this + 0x10) = uVar2;
  (**(code **)(*piVar1 + 0x28))((sp *)&uStack_24);
  this_00 = operator_new(8);
  SPUsbConfigImpl::SPUsbConfigImpl(this_00,(sp *)&uStack_24);
  *(SPUsbConfigImpl **)(this + 0x24) = this_00;
  android::sp<usb::UsbConfigItf>::~sp((sp<usb::UsbConfigItf> *)&uStack_24);
  for (uVar5 = 0; uVar5 < *(uint *)(this + 0x28); uVar5 = uVar5 + 1) {
    pcVar3 = *(code **)(*(int *)*in_r2 + 0x24);
    (*pcVar3)((sp *)&uStack_24,(int *)*in_r2,uVar5,pcVar3,this_01);
    this_01 = operator_new(0x10);
    SPUsbInterfaceImpl::SPUsbInterfaceImpl((SPUsbInterfaceImpl *)this_01,(sp *)&uStack_24);
    android::sp<usb::UsbInterfaceItf>::~sp((sp<usb::UsbInterfaceItf> *)&uStack_24);
    android::SortedVectorImpl::add((SortedVectorImpl *)(this + 0x2c));
  }
  return this;
}
