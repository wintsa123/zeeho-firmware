// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Auth::HttpSignerCallbackData>
// 地址：0x3076ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

HttpSignerCallbackData *
Aws::Crt::New<Aws::Crt::Auth::HttpSignerCallbackData>(aws_allocator *param_1)

{
  HttpSignerCallbackData *pHVar1;

  pHVar1 = New<Aws::Crt::Auth::HttpSignerCallbackData>(param_1);
  return pHVar1;
}
