// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b705a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>&>
                     ((AmazonWebServiceResult *)param_1);
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Json::JsonValue> *)this,
             (AmazonWebServiceResult *)ptVar1);
  ptVar2 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)(param_1 + 0x3c));
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x3c),(AWSError *)ptVar2);
  this[0xe8] = *(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)(param_1 + 0xe8);
  ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0xec));
  *(undefined4 *)(this + 0xec) = *(undefined4 *)ptVar3;
  return this;
}
