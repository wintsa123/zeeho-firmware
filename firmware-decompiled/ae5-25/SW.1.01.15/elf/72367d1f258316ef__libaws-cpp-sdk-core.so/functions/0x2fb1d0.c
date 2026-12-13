// 功能：通过过程链接表转发对 Aws::Crt::MakeShared 的调用。
// 名称：MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>
// 地址：0x2fb1d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>
          (Crt *this,aws_allocator *param_1,aws_credentials **param_2)

{
  MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(this,param_1,param_2);
  return;
}
