// 功能：通过过程链接表转发对 Aws::Crt::Delete 的调用。
// 名称：Delete<Aws::Crt::Io::EventLoopGroup>
// 地址：0x2eba00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::Delete<Aws::Crt::Io::EventLoopGroup>(EventLoopGroup *param_1,aws_allocator *param_2)

{
  Delete<Aws::Crt::Io::EventLoopGroup>(param_1,param_2);
  return;
}
