// 功能：功能未能确认；可见对 TaskWrapper、aws_mem_release 的调用。
// 名称：Delete<Aws::Crt::Io::TaskWrapper>
// 地址：0x401c82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Io::TaskWrapper>(Aws::Crt::Io::TaskWrapper*, aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Io::TaskWrapper>(TaskWrapper *param_1,aws_allocator *param_2)

{
  Io::TaskWrapper::~TaskWrapper(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
