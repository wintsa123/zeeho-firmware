// 功能：LambdaFunctionConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x1f65fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LambdaFunctionConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

LambdaFunctionConfiguration * __thiscall
Aws::S3::Model::LambdaFunctionConfiguration::operator=
          (LambdaFunctionConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_dc [8];
  XmlNode aXStack_d4 [8];
  XmlNode aXStack_cc [8];
  char acStack_c4 [8];
  char acStack_bc [8];
  XmlNode aXStack_b4 [8];
  string asStack_ac [24];
  string asStack_94 [24];
  string asStack_7c [24];
  string asStack_64 [24];
  undefined4 local_4c;
  string asStack_48 [24];
  string asStack_30 [24];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_b4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_bc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_ac);
      std::__cxx11::string::operator=((string *)this,asStack_ac);
      std::__cxx11::string::~string(asStack_ac);
      std::__cxx11::string::~string(asStack_94);
      this[0x18] = (LambdaFunctionConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_c4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_7c);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_7c);
      std::__cxx11::string::~string(asStack_7c);
      std::__cxx11::string::~string(asStack_64);
      this[0x34] = (LambdaFunctionConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_cc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_dc,aXStack_cc);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::__cxx11::string::c_str();
        Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_48);
        local_4c = EventMapper::GetEventForName(asStack_48);
        std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::push_back
                  ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)
                   (this + 0x38),(Event *)&local_4c);
        std::__cxx11::string::~string(asStack_48);
        std::__cxx11::string::~string(asStack_30);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_dc,aXStack_18);
      }
      this[0x44] = (LambdaFunctionConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_d4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      NotificationConfigurationFilter::operator=
                ((NotificationConfigurationFilter *)(this + 0x48),aXStack_d4);
      this[0x5c] = (LambdaFunctionConfiguration)0x1;
    }
  }
  return this;
}
