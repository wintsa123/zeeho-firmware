// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1d4c4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<device::IDeviceManager>::getInterfaceDescriptor() const
    */

void __thiscall
android::BnInterface<device::IDeviceManager>::getInterfaceDescriptor
          (BnInterface<device::IDeviceManager> *this)

{
  getInterfaceDescriptor();
  return;
}
