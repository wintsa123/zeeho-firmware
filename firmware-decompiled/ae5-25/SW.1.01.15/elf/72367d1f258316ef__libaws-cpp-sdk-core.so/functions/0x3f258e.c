// 功能：分配 HTTP 签名回调参数：aws_mem_acquire 申请内存并构造 HttpSignerCallbackData，失败时断言。
// 名称：New<Aws::Crt::Auth::HttpSignerCallbackData>
// 地址：0x3f258e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::HttpSignerCallbackData*
   Aws::Crt::New<Aws::Crt::Auth::HttpSignerCallbackData>(aws_allocator*) */

HttpSignerCallbackData *
Aws::Crt::New<Aws::Crt::Auth::HttpSignerCallbackData>(aws_allocator *param_1)

{
  void *pvVar1;
  HttpSignerCallbackData *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x30);
  if (pvVar1 == (void *)0x0) {
    this = (HttpSignerCallbackData *)0x0;
  }
  else {
    this = operator_new(0x30,pvVar1);
    Auth::HttpSignerCallbackData::HttpSignerCallbackData(this);
  }
  return this;
}
