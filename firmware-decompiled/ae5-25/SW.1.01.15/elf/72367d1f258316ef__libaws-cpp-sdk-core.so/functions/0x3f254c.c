// 功能：释放 HTTP 签名回调参数：析构 HttpSignerCallbackData 并调用 aws_mem_release 归还其内存。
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
