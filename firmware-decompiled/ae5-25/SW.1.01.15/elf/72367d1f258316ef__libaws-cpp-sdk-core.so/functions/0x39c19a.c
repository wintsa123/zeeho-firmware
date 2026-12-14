// 功能：JSON 解析错误构造：以 "Json Parser Error" 为消息、CoreErrors 100（JSON_PARSE_ERROR）构造 AWSError 并包装成结果 Outcome。
// 名称：FUN_0039c19a
// 地址：0x39c19a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039c19a(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  string *psVar1;
  AWSError<Aws::Client::CoreErrors> aAStack_e8 [172];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  string asStack_20 [24];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"Json Parser Error",aaStack_24);
  psVar1 = (string *)Aws::Utils::Json::JsonValue::GetErrorMessage_abi_cxx11_((JsonValue *)*param_2);
  std::__cxx11::string::string(asStack_20,psVar1);
  Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_e8,100,asStack_3c,asStack_20,0);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::Outcome(param_1,(AWSError *)aAStack_e8);
  Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_e8);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  return param_1;
}
