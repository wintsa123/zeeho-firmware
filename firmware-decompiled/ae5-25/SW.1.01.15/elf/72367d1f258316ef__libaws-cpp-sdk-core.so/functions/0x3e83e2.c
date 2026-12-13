// 功能：功能未能确认；可见对 EventLoopGroup、aws_mem_release 的调用。
// 名称：Delete<Aws::Crt::Io::EventLoopGroup>
// 地址：0x3e83e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Io::EventLoopGroup>(Aws::Crt::Io::EventLoopGroup*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Io::EventLoopGroup>(EventLoopGroup *param_1,aws_allocator *param_2)

{
  Io::EventLoopGroup::~EventLoopGroup(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
