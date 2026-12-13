// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
// 地址：0x2eb5e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
::unique_ptr<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
          (unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
           *this,DefaultMonitoring *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>(this,param_1);
  return;
}
