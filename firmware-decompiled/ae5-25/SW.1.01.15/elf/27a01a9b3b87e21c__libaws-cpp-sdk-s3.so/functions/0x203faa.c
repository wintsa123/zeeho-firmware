// 功能：NotificationConfigurationFilter：执行赋值操作。
// 名称：operator=
// 地址：0x203faa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfigurationFilter::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

NotificationConfigurationFilter * __thiscall
Aws::S3::Model::NotificationConfigurationFilter::operator=
          (NotificationConfigurationFilter *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_18 [8];
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_18);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      S3KeyFilter::operator=((S3KeyFilter *)this,aXStack_18);
      this[0x10] = (NotificationConfigurationFilter)0x1;
    }
  }
  return this;
}
