// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b73be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,AWSError *param_1)

{
  AWSError *pAVar1;

  AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Json::JsonValue> *)this);
  pAVar1 = std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x3c),pAVar1);
  this[0xe8] = (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x0;
  *(undefined4 *)(this + 0xec) = 0;
  return this;
}
