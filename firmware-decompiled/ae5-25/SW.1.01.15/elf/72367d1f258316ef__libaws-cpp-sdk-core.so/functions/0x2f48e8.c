// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_deleter 的调用。
// 名称：_M_deleter
// 地址：0x2f48e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::_M_deleter(__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
             *this)

{
  _M_deleter(this);
  return;
}
