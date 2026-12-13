// 功能：构造 Outcome 对象。
// 名称：Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
// 地址：0x3b6bcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>,
   0>(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
          (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           *this,Outcome *param_1)

{
  type *ptVar1;

  AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *)this);
  ptVar1 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)(param_1 + 8));
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x20),(AWSError *)ptVar1);
  this[0xcc] = *(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)(param_1 + 0xb4);
  *(undefined4 *)(this + 0xd0) = 0;
  if (param_1[0xb4] == (Outcome)0x1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!o.success",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Outcome.h"
                  ,0x59,
                  "Aws::Utils::Outcome<R, E>::Outcome(Aws::Utils::Outcome<RT, ET>&&) [with RT = std::shared_ptr<Aws::Http::HttpResponse>; ET = Aws::Client::AWSError<Aws::Client::CoreErrors>; typename std::enable_if<((! std::is_convertible<RT, R>::value) && std::is_convertible<_Ep, _Dp>::value), int>::type <anonymous> = 0; R = Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>; E = Aws::Client::AWSError<Aws::Client::CoreErrors>]"
                 );
  }
  return this;
}
