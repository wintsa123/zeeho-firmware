// 功能：功能未能确认；可见对 aws_mem_acquire、Auth::HttpSignerCallbackData::HttpSignerCallbackData 的调用。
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
