// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b737e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,AmazonWebServiceResult *param_1)

{
  AmazonWebServiceResult *pAVar1;

  pAVar1 = std::forward<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>>((type *)param_1);
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Json::JsonValue> *)this,pAVar1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x3c));
  this[0xe8] = (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x1;
  *(undefined4 *)(this + 0xec) = 0;
  return this;
}
