// 功能：将调用转交给 spbt::IBlueTooth::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x39cac
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor() const */

void android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor(void)

{
  spbt::IBlueTooth::getInterfaceDescriptor();
  return;
}
