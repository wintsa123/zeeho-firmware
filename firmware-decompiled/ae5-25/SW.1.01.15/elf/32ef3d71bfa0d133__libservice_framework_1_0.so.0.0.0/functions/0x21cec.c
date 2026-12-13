// 功能：将调用转交给 accessory::INotifierShell::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x21cec
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<accessory::INotifierShell>::getInterfaceDescriptor() const */

void android::BnInterface<accessory::INotifierShell>::getInterfaceDescriptor(void)

{
  accessory::INotifierShell::getInterfaceDescriptor();
  return;
}
