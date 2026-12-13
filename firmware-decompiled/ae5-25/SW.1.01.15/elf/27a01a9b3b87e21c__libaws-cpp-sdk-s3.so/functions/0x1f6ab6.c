// 功能：LifecycleConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x1f6ab6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&)
    */

LifecycleConfiguration * __thiscall
Aws::S3::Model::LifecycleConfiguration::operator=(LifecycleConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_100 [8];
  XmlNode aXStack_f8 [8];
  XmlNode aXStack_f0 [8];
  Rule aRStack_e8 [208];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_f0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_100,aXStack_f8);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Rule::Rule(aRStack_e8,aXStack_100);
        std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::push_back
                  ((vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *)this,
                   aRStack_e8);
        Rule::~Rule(aRStack_e8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_100,aXStack_18);
      }
      this[0xc] = (LifecycleConfiguration)0x1;
    }
  }
  return this;
}
