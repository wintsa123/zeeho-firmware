// 功能：RoutingRule：执行赋值操作。
// 名称：operator=
// 地址：0x21b4ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RoutingRule::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

RoutingRule * __thiscall Aws::S3::Model::RoutingRule::operator=(RoutingRule *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_20 [8];
  XmlNode aXStack_18 [8];
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_18);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Condition::operator=((Condition *)this,aXStack_18);
      this[0x38] = (RoutingRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_20);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Redirect::operator=((Redirect *)(this + 0x3c),aXStack_20);
      this[0xb4] = (RoutingRule)0x1;
    }
  }
  return this;
}
