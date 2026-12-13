// 功能：功能未能确认；可见对 ConnectionCallbackData、aws_mem_release 的调用。
// 名称：Delete<Aws::Crt::Http::ConnectionCallbackData>
// 地址：0x3f7afe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::Crt::Delete<Aws::Crt::Http::ConnectionCallbackData>(Aws::Crt::Http::ConnectionCallbackData*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Http::ConnectionCallbackData>
               (ConnectionCallbackData *param_1,aws_allocator *param_2)

{
  Http::ConnectionCallbackData::~ConnectionCallbackData(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
