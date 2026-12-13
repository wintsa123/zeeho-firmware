// 功能：AccessControlPolicy：执行赋值操作。
// 名称：operator=
// 地址：0x1cb576
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AccessControlPolicy::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

AccessControlPolicy * __thiscall
Aws::S3::Model::AccessControlPolicy::operator=(AccessControlPolicy *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_bc [8];
  XmlNode aXStack_b4 [8];
  char acStack_ac [8];
  XmlNode aXStack_a4 [8];
  Grant aGStack_9c [132];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_a4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_ac);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_bc);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Grant::Grant(aGStack_9c,aXStack_bc);
        std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::push_back
                  ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)this,
                   aGStack_9c);
        Grant::~Grant(aGStack_9c);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_bc,aXStack_18);
      }
      this[0xc] = (AccessControlPolicy)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_b4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)(this + 0x10),aXStack_b4);
      this[0x48] = (AccessControlPolicy)0x1;
    }
  }
  return this;
}
