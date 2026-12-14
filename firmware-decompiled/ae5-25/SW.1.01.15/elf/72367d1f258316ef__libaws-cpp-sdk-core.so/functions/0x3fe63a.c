// 功能：释放 DefaultHostResolveArgs：调用其析构清理解析参数与回调，再通过 aws_mem_release 归还对象内存。
// 名称：Delete<Aws::Crt::Io::DefaultHostResolveArgs>
// 地址：0x3fe63a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::Crt::Delete<Aws::Crt::Io::DefaultHostResolveArgs>(Aws::Crt::Io::DefaultHostResolveArgs*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Io::DefaultHostResolveArgs>
               (DefaultHostResolveArgs *param_1,aws_allocator *param_2)

{
  Io::DefaultHostResolveArgs::~DefaultHostResolveArgs(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
