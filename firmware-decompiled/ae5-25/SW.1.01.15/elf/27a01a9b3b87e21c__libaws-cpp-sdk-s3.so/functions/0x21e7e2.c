// 功能：SelectObjectContentInitialResponse：执行赋值操作。
// 名称：operator=
// 地址：0x21e7e2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentInitialResponse::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

SelectObjectContentInitialResponse * __thiscall
Aws::S3::Model::SelectObjectContentInitialResponse::operator=
          (SelectObjectContentInitialResponse *this,XmlNode *param_1)

{
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  Aws::Utils::Xml::XmlNode::IsNull();
  return this;
}
