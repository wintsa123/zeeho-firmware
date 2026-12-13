// 功能：OutputSerialization：执行赋值操作。
// 名称：operator=
// 地址：0x207d5a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OutputSerialization::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

OutputSerialization * __thiscall
Aws::S3::Model::OutputSerialization::operator=(OutputSerialization *this,XmlNode *param_1)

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
      CSVOutput::operator=((CSVOutput *)this,aXStack_18);
      this[0x78] = (OutputSerialization)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_20);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      JSONOutput::operator=((JSONOutput *)(this + 0x7c),aXStack_20);
      this[0x98] = (OutputSerialization)0x1;
    }
  }
  return this;
}
