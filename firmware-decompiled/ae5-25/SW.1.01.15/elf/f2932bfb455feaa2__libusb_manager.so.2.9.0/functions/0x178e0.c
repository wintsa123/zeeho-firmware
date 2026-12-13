// 功能：析构 SPUsbDeviceImpl 对象。
// 名称：~SPUsbDeviceImpl
// 地址：0x178e0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000178a4) */
/* WARNING: Removing unreachable block (ram,0x000178ac) */
/* sp_usb::SPUsbDeviceImpl::~SPUsbDeviceImpl() */

SPUsbDeviceImpl * __thiscall sp_usb::SPUsbDeviceImpl::~SPUsbDeviceImpl(SPUsbDeviceImpl *this)

{
  int *in_r1;
  int iVar1;
  SPUsbConfigImpl *this_00;
  uint uVar2;
  SPUsbInterfaceImpl *this_01;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  this_00 = *(SPUsbConfigImpl **)(this + 0x24);
  *(int *)(this + *(int *)(iVar1 + -0x44)) = in_r1[1];
  if (this_00 != (SPUsbConfigImpl *)0x0) {
    SPUsbConfigImpl::~SPUsbConfigImpl(this_00);
    operator_delete(this_00,8);
  }
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x28); uVar2 = uVar2 + 1) {
    this_01 = *(SPUsbInterfaceImpl **)(*(int *)(this + 0x30) + uVar2 * 4);
    if (this_01 != (SPUsbInterfaceImpl *)0x0) {
      SPUsbInterfaceImpl::~SPUsbInterfaceImpl(this_01);
      operator_delete(this_01,0x10);
    }
  }
  android::VectorImpl::clear();
  android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::~SortedVector
            ((SortedVector<sp_usb::SPUsbInterfaceImpl*> *)(this + 0x2c));
  return this;
}
