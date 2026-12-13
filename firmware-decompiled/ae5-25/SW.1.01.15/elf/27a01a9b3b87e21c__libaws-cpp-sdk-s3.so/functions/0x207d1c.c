// 功能：构造 OutputSerialization 对象。
// 名称：OutputSerialization
// 地址：0x207d1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OutputSerialization::OutputSerialization(Aws::Utils::Xml::XmlNode const&) */

OutputSerialization * __thiscall
Aws::S3::Model::OutputSerialization::OutputSerialization(OutputSerialization *this,XmlNode *param_1)

{
  CSVOutput::CSVOutput((CSVOutput *)this);
  this[0x78] = (OutputSerialization)0x0;
  JSONOutput::JSONOutput((JSONOutput *)(this + 0x7c));
  this[0x98] = (OutputSerialization)0x0;
  operator=(this,param_1);
  return this;
}
