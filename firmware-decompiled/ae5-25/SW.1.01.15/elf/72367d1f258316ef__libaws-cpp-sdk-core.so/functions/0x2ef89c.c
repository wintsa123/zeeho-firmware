// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Http::ConnectionCallbackData,aws_allocator*&>
// 地址：0x2ef89c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ConnectionCallbackData *
Aws::Crt::New<Aws::Crt::Http::ConnectionCallbackData,aws_allocator*&>
          (aws_allocator *param_1,aws_allocator **param_2)

{
  ConnectionCallbackData *pCVar1;

  pCVar1 = New<Aws::Crt::Http::ConnectionCallbackData,aws_allocator*&>(param_1,param_2);
  return pCVar1;
}
