// 功能：功能未能确认；可见对 GetResult、Aws::Utils::Xml::XmlDocument::CreateFromXmlStream 的调用。
// 名称：FUN_0039d746
// 地址：0x39d746
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039d746(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var3;
  int *piVar4;
  iostream *piVar5;
  int iVar6;
  ostream *poVar7;
  char *pcVar8;
  type *ptVar9;
  undefined4 uVar10;
  ostringstream aoStack_210 [200];
  XmlDocument aXStack_148 [4];
  string asStack_144 [24];
  AWSError<Aws::Client::CoreErrors> aAStack_12c [172];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> aAStack_4c [32];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2c [24];
  int *local_14;

  p_Var3 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Aws::Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)*param_2);
  piVar4 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var3);
  piVar5 = (iostream *)(**(code **)(*piVar4 + 0x28))(piVar4);
  Aws::Utils::Xml::XmlDocument::CreateFromXmlStream(aXStack_148,piVar5);
  cVar2 = Aws::Utils::Xml::XmlDocument::WasParseSuccessful(aXStack_148);
  if (cVar2 == '\x01') {
    ptVar9 = std::move<Aws::Utils::Xml::XmlDocument&>(aXStack_148);
    p_Var3 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                          *)*param_2);
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0x10))(amStack_2c,piVar4);
    p_Var3 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                          *)*param_2);
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    uVar10 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
              (aAStack_4c,ptVar9,amStack_2c,uVar10);
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(param_1,(AmazonWebServiceResult *)aAStack_4c);
    Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::~AmazonWebServiceResult(aAStack_4c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_2c);
  }
  else {
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar6 = (**(code **)(*local_14 + 8))(local_14), iVar6 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_210);
      poVar7 = std::operator<<((ostream *)aoStack_210,"Xml parsing for error failed with message ");
      Aws::Utils::Xml::XmlDocument::GetErrorMessage_abi_cxx11_();
      pcVar8 = (char *)std::__cxx11::string::c_str();
      std::operator<<(poVar7,pcVar8);
      std::__cxx11::string::~string(asStack_144);
      (**(code **)(*local_14 + 0x14))(local_14,2,"AWSXmlClient",aoStack_210);
      std::__cxx11::ostringstream::~ostringstream(aoStack_210);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,"Xml Parse Error",aaStack_68);
    Aws::Utils::Xml::XmlDocument::GetErrorMessage_abi_cxx11_();
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_12c,100,asStack_80,asStack_64,0);
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(param_1,(AWSError *)aAStack_12c);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_12c);
    std::__cxx11::string::~string(asStack_64);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  }
  Aws::Utils::Xml::XmlDocument::~XmlDocument(aXStack_148);
  return param_1;
}
