// 功能：Tagging：执行赋值操作。
// 名称：operator=
// 地址：0x221d1a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tagging::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Tagging * __thiscall Aws::S3::Model::Tagging::operator=(Tagging *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_68 [8];
  char acStack_60 [8];
  XmlNode aXStack_58 [8];
  Tag aTStack_50 [56];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_58,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_60);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_68);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Tag::Tag(aTStack_50,aXStack_68);
        std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::push_back
                  ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)this,
                   aTStack_50);
        Tag::~Tag(aTStack_50);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_68,aXStack_18);
      }
      this[0xc] = (Tagging)0x1;
    }
  }
  return this;
}
