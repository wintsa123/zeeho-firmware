// 功能：通过过程链接表转发对 splus_pps::SubscriberImpl::stop 的调用。
// 名称：stop
// 地址：0x12ef8
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void splus_pps::SubscriberImpl::stop(void)

{
  stop();
  return;
}
