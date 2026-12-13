// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1c688
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<volume::IVolumeManager>::getInterfaceDescriptor() const
    */

void __thiscall
android::BnInterface<volume::IVolumeManager>::getInterfaceDescriptor
          (BnInterface<volume::IVolumeManager> *this)

{
  getInterfaceDescriptor();
  return;
}
