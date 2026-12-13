// 功能：StorageClassAnalysis：执行赋值操作。
// 名称：operator=
// 地址：0x2215be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysis::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&)
    */

StorageClassAnalysis * __thiscall
Aws::S3::Model::StorageClassAnalysis::operator=(StorageClassAnalysis *this,XmlNode *param_1)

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
      StorageClassAnalysisDataExport::operator=((StorageClassAnalysisDataExport *)this,aXStack_18);
      this[0x6c] = (StorageClassAnalysis)0x1;
    }
  }
  return this;
}
