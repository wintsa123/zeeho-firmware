// 功能：构造 RequestProgress 对象。
// 名称：RequestProgress
// 地址：0x219d4a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RequestProgress::RequestProgress(Aws::Utils::Xml::XmlNode const&) */

RequestProgress * __thiscall
Aws::S3::Model::RequestProgress::RequestProgress(RequestProgress *this,XmlNode *param_1)

{
  *this = (RequestProgress)0x0;
  this[1] = (RequestProgress)0x0;
  operator=(this,param_1);
  return this;
}
