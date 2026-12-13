// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x30ed18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
::move_iterator(move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
                *this,unique_ptr *param_1)

{
  move_iterator(this,param_1);
  return;
}
