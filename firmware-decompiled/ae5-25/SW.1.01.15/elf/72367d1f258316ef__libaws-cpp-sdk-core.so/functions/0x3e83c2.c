// 功能：析构并回收 Aws::Crt::Io::ClientBootstrap：对非空指针先按对象 vptr 的 -8 偏移（多继承/完整对象起点）校正地址，调用虚析构入口，再调用 Free 释放该完整对象起点内存。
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
