// 功能：将调用转交给 IServiceManager::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2dcf4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IServiceManager>::getInterfaceDescriptor() const */

void android::BnInterface<android::IServiceManager>::getInterfaceDescriptor(void)

{
  IServiceManager::getInterfaceDescriptor();
  return;
}
