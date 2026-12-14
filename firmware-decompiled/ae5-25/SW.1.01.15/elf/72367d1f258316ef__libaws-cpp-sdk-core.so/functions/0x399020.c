// 功能：MakeRequestWithEventStream 核心实现（带事件流响应处理器）：AttemptExhaustively 执行请求并用给定回调解析事件流。
// 名称：MakeRequestWithEventStream
// 地址：0x399020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::MakeRequestWithEventStream(Aws::Http::URI const&,
   Aws::AmazonWebServiceRequest const&, Aws::Http::HttpMethod, char const*, char const*, char
   const*) const */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* Aws::Client::AWSXMLClient::MakeRequestWithEventStream
            (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar2;
  type *ptVar3;
  AWSClient aAStack_108 [188];
  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> aAStack_4c [32];
  XmlDocument aXStack_2c [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_28 [28];

  AWSClient::AttemptExhaustively
            (aAStack_108,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aAStack_108);
  if (iVar1 == 0) {
    ptVar3 = std::
             move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
                       ((Outcome *)aAStack_108);
    Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              (param_1,(Outcome *)ptVar3);
  }
  else {
    Utils::Xml::XmlDocument::XmlDocument(aXStack_2c);
    this = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)aAStack_108);
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(this);
    (**(code **)(*piVar2 + 0x10))(amStack_28,piVar2);
    AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
              (aAStack_4c,aXStack_2c,amStack_28,200);
    Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(param_1,(AmazonWebServiceResult *)aAStack_4c);
    AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::~AmazonWebServiceResult(aAStack_4c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_28);
    Utils::Xml::XmlDocument::~XmlDocument(aXStack_2c);
  }
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
            *)aAStack_108);
  return param_1;
}
