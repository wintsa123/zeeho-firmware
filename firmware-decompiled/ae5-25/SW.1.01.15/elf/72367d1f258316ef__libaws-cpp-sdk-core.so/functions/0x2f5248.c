// 功能：通过过程链接表转发对 Aws::Utils::Outcome::Outcome 的调用。
// 名称：Outcome
// 地址：0x2f5248
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,AmazonWebServiceResult *param_1)

{
  Outcome(this,param_1);
  return;
}
