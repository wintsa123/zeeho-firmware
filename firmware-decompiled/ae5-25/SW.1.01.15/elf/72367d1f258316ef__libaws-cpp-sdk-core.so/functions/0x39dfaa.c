// 功能：空 XML 响应构造：消费 HTTP Outcome 并生成带默认 XmlDocument 的 AmazonWebServiceResult<XmlDocument>。
// 名称：FUN_0039dfaa
// 地址：0x39dfaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039dfaa(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar1;
  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> aAStack_44 [32];
  XmlDocument aXStack_24 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_20 [24];

  Aws::Utils::Xml::XmlDocument::XmlDocument(aXStack_24);
  this = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
         Aws::Utils::
         Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
         ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)*param_2);
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this);
  (**(code **)(*piVar1 + 0x10))(amStack_20,piVar1);
  Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
            (aAStack_44,aXStack_24,amStack_20,200);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::Outcome(param_1,(AmazonWebServiceResult *)aAStack_44);
  Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::~AmazonWebServiceResult(aAStack_44);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_20);
  Aws::Utils::Xml::XmlDocument::~XmlDocument(aXStack_24);
  return param_1;
}
