// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：operator()
// 地址：0x310be4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::
{lambda(Aws::Crt::Auth::Credentials*)#1}::operator()
          (_lambda_Aws__Crt__Auth__Credentials___1_ *this,Credentials *param_1)

{
  operator()(this,param_1);
  return;
}
