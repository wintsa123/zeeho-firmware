// 功能：将调用转交给 videoin::IVideoIn::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x199bc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<videoin::IVideoIn>::getInterfaceDescriptor() const */

void android::BnInterface<videoin::IVideoIn>::getInterfaceDescriptor(void)

{
  videoin::IVideoIn::getInterfaceDescriptor();
  return;
}
