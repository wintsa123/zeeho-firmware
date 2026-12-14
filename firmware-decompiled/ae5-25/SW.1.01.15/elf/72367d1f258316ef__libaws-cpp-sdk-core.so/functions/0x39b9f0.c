// 功能：空 JSON 响应构造：消费 HTTP Outcome 的状态/错误并生成带空 JsonValue 的 AmazonWebServiceResult<JsonValue> 结果。
// 名称：FUN_0039b9f0
// 地址：0x39b9f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039b9f0(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar1;
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue> aAStack_7c [60];
  JsonValue aJStack_40 [32];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_20 [24];

  Aws::Utils::Json::JsonValue::JsonValue(aJStack_40);
  this = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
         Aws::Utils::
         Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
         ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)*param_2);
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this);
  (**(code **)(*piVar1 + 0x10))(amStack_20,piVar1);
  Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
            (aAStack_7c,aJStack_40,amStack_20,200);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::Outcome(param_1,(AmazonWebServiceResult *)aAStack_7c);
  Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::~AmazonWebServiceResult(aAStack_7c);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_20);
  Aws::Utils::Json::JsonValue::~JsonValue(aJStack_40);
  return param_1;
}
