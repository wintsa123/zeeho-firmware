// 功能：通过过程链接表转发对 Aws::Crt::Delete 的调用。
// 名称：Delete<Aws::Crt::Io::HostResolver>
// 地址：0x2f040c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::Delete<Aws::Crt::Io::HostResolver>(HostResolver *param_1,aws_allocator *param_2)

{
  Delete<Aws::Crt::Io::HostResolver>(param_1,param_2);
  return;
}
