// 功能：功能未能确认；可见对 Utils::Xml::XmlDocument::CreateFromXmlStream、Utils::Logging::GetLogSystem 的调用。
// 名称：Marshall
// 地址：0x379566
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::XmlErrorMarshaller::Marshall(Aws::Http::HttpResponse const&) const */

HttpResponse * Aws::Client::XmlErrorMarshaller::Marshall(HttpResponse *param_1)

{
  char cVar1;
  bool bVar2;
  iostream *piVar3;
  int iVar4;
  ostream *poVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  type *ptVar9;
  string *in_r1;
  int *in_r2;
  code *pcVar10;
  ostringstream aoStack_388 [200];
  char acStack_2c0 [8];
  XmlNode aXStack_2b8 [8];
  string asStack_2b0 [24];
  XmlNode aXStack_298 [8];
  XmlDocument aXStack_290 [4];
  string asStack_28c [24];
  XmlNode aXStack_274 [8];
  char acStack_26c [8];
  XmlNode aXStack_264 [8];
  char acStack_25c [8];
  allocator aaStack_254 [4];
  string asStack_250 [24];
  XmlNode aXStack_238 [16];
  XmlNode aXStack_228 [16];
  XmlNode aXStack_218 [8];
  string asStack_210 [24];
  XmlNode aXStack_1f8 [8];
  char acStack_1f0 [8];
  XmlNode aXStack_1e8 [8];
  char acStack_1e0 [8];
  allocator aaStack_1d8 [4];
  string asStack_1d4 [172];
  StringUtils aSStack_128 [24];
  string asStack_110 [24];
  StringUtils aSStack_f8 [24];
  string asStack_e0 [24];
  AWSError aAStack_c8 [172];
  int *local_1c;
  int *local_18;
  char local_11;

  piVar3 = (iostream *)(**(code **)(*in_r2 + 0x28))(in_r2);
  Utils::Xml::XmlDocument::CreateFromXmlStream(aXStack_290,piVar3);
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 6)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_388);
    poVar5 = std::operator<<((ostream *)aoStack_388,"Error response is ");
    Utils::Xml::XmlDocument::ConvertToString_abi_cxx11_();
    std::operator<<(poVar5,asStack_28c);
    std::__cxx11::string::~string(asStack_28c);
    (**(code **)(*local_18 + 0x14))(local_18,6,"AWSErrorMarshaller",aoStack_388);
    std::__cxx11::ostringstream::~ostringstream(aoStack_388);
  }
  local_11 = '\0';
  AWSError<Aws::Client::CoreErrors>::AWSError((AWSError<Aws::Client::CoreErrors> *)param_1);
  iVar4 = Utils::Xml::XmlDocument::WasParseSuccessful(aXStack_290);
  if (iVar4 != 0) {
    Utils::Xml::XmlDocument::GetRootElement();
    Utils::Xml::XmlNode::FirstChild((char *)aXStack_274);
    cVar1 = Utils::Xml::XmlNode::IsNull(aXStack_274);
    bVar2 = false;
    if (cVar1 == '\x01') {
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_264);
      cVar1 = Utils::Xml::XmlNode::IsNull(aXStack_264);
      if (cVar1 == '\x01') {
        std::allocator<char>::allocator();
        bVar2 = true;
        std::__cxx11::string::string(asStack_2b0,"",aaStack_254);
      }
      else {
        Utils::Xml::XmlNode::FirstChild(acStack_25c);
        Utils::Xml::XmlNode::GetText_abi_cxx11_();
      }
    }
    else {
      Utils::Xml::XmlNode::FirstChild(acStack_26c);
      Utils::Xml::XmlNode::GetText_abi_cxx11_();
    }
    if (bVar2) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_254);
    }
    Utils::Xml::XmlNode::GetName_abi_cxx11_();
    bVar2 = std::operator!=(asStack_250,"Error");
    std::__cxx11::string::~string(asStack_250);
    if (bVar2) {
      Utils::Xml::XmlDocument::GetRootElement();
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_238);
      Utils::Xml::XmlNode::operator=(aXStack_298,aXStack_238);
    }
    iVar4 = Utils::Xml::XmlNode::IsNull(aXStack_298);
    if (iVar4 != 0) {
      Utils::Xml::XmlDocument::GetRootElement();
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_228);
      Utils::Xml::XmlNode::operator=(aXStack_298,aXStack_228);
      cVar1 = Utils::Xml::XmlNode::IsNull(aXStack_298);
      if (cVar1 != '\x01') {
        Utils::Xml::XmlNode::FirstChild((char *)aXStack_218);
        Utils::Xml::XmlNode::operator=(aXStack_298,aXStack_218);
      }
    }
    cVar1 = Utils::Xml::XmlNode::IsNull(aXStack_298);
    if (cVar1 != '\x01') {
      cVar1 = std::__cxx11::string::empty();
      bVar2 = false;
      if (cVar1 == '\x01') {
        Utils::Xml::XmlNode::FirstChild((char *)aXStack_1f8);
        cVar1 = Utils::Xml::XmlNode::IsNull(aXStack_1f8);
        if (cVar1 == '\x01') {
          Utils::Xml::XmlNode::FirstChild((char *)aXStack_1e8);
          cVar1 = Utils::Xml::XmlNode::IsNull(aXStack_1e8);
          if (cVar1 == '\x01') {
            std::allocator<char>::allocator();
            bVar2 = true;
            std::__cxx11::string::string(asStack_210,"",aaStack_1d8);
          }
          else {
            Utils::Xml::XmlNode::FirstChild(acStack_1e0);
            Utils::Xml::XmlNode::GetText_abi_cxx11_();
          }
        }
        else {
          Utils::Xml::XmlNode::FirstChild(acStack_1f0);
          Utils::Xml::XmlNode::GetText_abi_cxx11_();
        }
      }
      else {
        std::__cxx11::string::string(asStack_210,asStack_2b0);
      }
      std::__cxx11::string::operator=(asStack_2b0,asStack_210);
      std::__cxx11::string::~string(asStack_210);
      if (bVar2) {
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1d8);
      }
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_2b8);
      Utils::Xml::XmlNode::FirstChild(acStack_2c0);
      cVar1 = Utils::Xml::XmlNode::IsNull(aXStack_2b8);
      if (cVar1 != '\x01') {
        Utils::Xml::XmlNode::GetText_abi_cxx11_();
        pcVar6 = (char *)std::__cxx11::string::c_str();
        Utils::StringUtils::Trim_abi_cxx11_(aSStack_128,pcVar6);
        Utils::Xml::XmlNode::GetText_abi_cxx11_();
        pcVar6 = (char *)std::__cxx11::string::c_str();
        Utils::StringUtils::Trim_abi_cxx11_(aSStack_f8,pcVar6);
        AWSErrorMarshaller::Marshall(asStack_1d4,in_r1);
        AWSError<Aws::Client::CoreErrors>::operator=
                  ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)asStack_1d4);
        AWSError<Aws::Client::CoreErrors>::~AWSError
                  ((AWSError<Aws::Client::CoreErrors> *)asStack_1d4);
        std::__cxx11::string::~string((string *)aSStack_f8);
        std::__cxx11::string::~string(asStack_e0);
        std::__cxx11::string::~string((string *)aSStack_128);
        std::__cxx11::string::~string(asStack_110);
        local_11 = '\x01';
      }
    }
    AWSError<Aws::Client::CoreErrors>::SetRequestId
              ((AWSError<Aws::Client::CoreErrors> *)param_1,asStack_2b0);
    std::__cxx11::string::~string(asStack_2b0);
  }
  if (local_11 != '\x01') {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 3)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_388);
      poVar5 = std::operator<<((ostream *)aoStack_388,
                               "Unable to generate a proper httpResponse from the response stream.   Response code: "
                              );
      uVar7 = (**(code **)(*in_r2 + 0x1c))(in_r2);
      std::ostream::operator<<(poVar5,uVar7);
      (**(code **)(*local_1c + 0x14))(local_1c,3,"AWSErrorMarshaller",aoStack_388);
      std::__cxx11::ostringstream::~ostringstream(aoStack_388);
    }
    pcVar10 = *(code **)(*(int *)in_r1 + 0x10);
    uVar8 = (**(code **)(*in_r2 + 0x1c))(in_r2);
    (*pcVar10)(aAStack_c8,in_r1,uVar8);
    AWSError<Aws::Client::CoreErrors>::operator=
              ((AWSError<Aws::Client::CoreErrors> *)param_1,aAStack_c8);
    AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)aAStack_c8);
  }
  ptVar9 = std::move<Aws::Utils::Xml::XmlDocument&>(aXStack_290);
  AWSError<Aws::Client::CoreErrors>::SetXmlPayload
            ((AWSError<Aws::Client::CoreErrors> *)param_1,(XmlDocument *)ptVar9);
  Utils::Xml::XmlDocument::~XmlDocument(aXStack_290);
  return param_1;
}
