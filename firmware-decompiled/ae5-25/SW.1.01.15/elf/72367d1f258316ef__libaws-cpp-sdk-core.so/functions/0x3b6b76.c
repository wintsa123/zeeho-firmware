// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b6b76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,AmazonWebServiceResult *param_1)

{
  AmazonWebServiceResult *pAVar1;

  pAVar1 = std::forward<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>>
                     ((type *)param_1);
  AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *)this,pAVar1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x20));
  this[0xcc] = (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x1;
  *(undefined4 *)(this + 0xd0) = 0;
  return this;
}
