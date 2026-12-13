// 功能：功能未能确认；可见对 ClientBootstrap、aws_mem_release 的调用。
// 名称：Delete<Aws::Crt::Io::ClientBootstrap>
// 地址：0x3e83c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Io::ClientBootstrap>(Aws::Crt::Io::ClientBootstrap*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Io::ClientBootstrap>
               (ClientBootstrap *param_1,aws_allocator *param_2)

{
  Io::ClientBootstrap::~ClientBootstrap(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
