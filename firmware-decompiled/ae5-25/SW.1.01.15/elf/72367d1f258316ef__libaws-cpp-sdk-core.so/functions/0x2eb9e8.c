// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Io::ClientBootstrapCallbackData,aws_allocator*&>
// 地址：0x2eb9e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ClientBootstrapCallbackData *
Aws::Crt::New<Aws::Crt::Io::ClientBootstrapCallbackData,aws_allocator*&>
          (aws_allocator *param_1,aws_allocator **param_2)

{
  ClientBootstrapCallbackData *pCVar1;

  pCVar1 = New<Aws::Crt::Io::ClientBootstrapCallbackData,aws_allocator*&>(param_1,param_2);
  return pCVar1;
}
