// 功能：经 GOT 槽 0x670000 转发到 Aws::Crt::MakeShared(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}::operator()，本件的实现位于 0x3ee398，实际绑定由动态链接器决定。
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
