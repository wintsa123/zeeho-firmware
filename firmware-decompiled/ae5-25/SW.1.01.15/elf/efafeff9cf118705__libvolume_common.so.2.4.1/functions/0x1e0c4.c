// 功能：IVolumeManagerNotifier：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1e0c4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::IVolumeManagerNotifier::getInterfaceDescriptor() const */

undefined4 * volume::IVolumeManagerNotifier::getInterfaceDescriptor(void)

{
  return &descriptor;
}
