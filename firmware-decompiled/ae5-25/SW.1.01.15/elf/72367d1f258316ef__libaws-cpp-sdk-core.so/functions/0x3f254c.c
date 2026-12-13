// 功能：功能未能确认；可见对 HttpSignerCallbackData、aws_mem_release 的调用。
// 名称：Delete<Aws::Crt::Auth::HttpSignerCallbackData>
// 地址：0x3f254c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::Crt::Delete<Aws::Crt::Auth::HttpSignerCallbackData>(Aws::Crt::Auth::HttpSignerCallbackData*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Auth::HttpSignerCallbackData>
               (HttpSignerCallbackData *param_1,aws_allocator *param_2)

{
  Auth::HttpSignerCallbackData::~HttpSignerCallbackData(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
