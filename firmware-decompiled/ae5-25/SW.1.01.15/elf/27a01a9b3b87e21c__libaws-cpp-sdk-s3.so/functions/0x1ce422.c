// 功能：CORSConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x1ce422
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CORSConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

CORSConfiguration * __thiscall
Aws::S3::Model::CORSConfiguration::operator=(CORSConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_94 [8];
  XmlNode aXStack_8c [8];
  XmlNode aXStack_84 [8];
  CORSRule aCStack_7c [100];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_84,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_8c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_94,aXStack_8c);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        CORSRule::CORSRule(aCStack_7c,aXStack_94);
        std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::push_back
                  ((vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this
                   ,aCStack_7c);
        CORSRule::~CORSRule(aCStack_7c);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_94,aXStack_18);
      }
      this[0xc] = (CORSConfiguration)0x1;
    }
  }
  return this;
}
