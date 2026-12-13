// 功能：功能未能确认；可见对 Credentials、aws_mem_release 的调用。
// 名称：Delete<Aws::Crt::Auth::Credentials>
// 地址：0x3eee3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Auth::Credentials>(Aws::Crt::Auth::Credentials*, aws_allocator*)
    */

void Aws::Crt::Delete<Aws::Crt::Auth::Credentials>(Credentials *param_1,aws_allocator *param_2)

{
  Auth::Credentials::~Credentials(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
