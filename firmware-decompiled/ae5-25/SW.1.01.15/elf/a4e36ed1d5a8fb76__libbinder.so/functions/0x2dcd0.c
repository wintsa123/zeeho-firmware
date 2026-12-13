// 功能：IServiceManager：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x2dcd0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IServiceManager::getInterfaceDescriptor() const */

undefined4 * android::IServiceManager::getInterfaceDescriptor(void)

{
  return &descriptor;
}
