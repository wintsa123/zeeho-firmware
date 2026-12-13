// 功能：将调用转交给 volume::IVolumeManagerNotifier::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1e0fc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManagerNotifier>::getInterfaceDescriptor() const */

void android::BnInterface<volume::IVolumeManagerNotifier>::getInterfaceDescriptor(void)

{
  volume::IVolumeManagerNotifier::getInterfaceDescriptor();
  return;
}
