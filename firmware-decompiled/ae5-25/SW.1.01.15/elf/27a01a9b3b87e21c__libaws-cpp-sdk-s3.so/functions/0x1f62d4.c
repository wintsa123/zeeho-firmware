// 功能：构造 JSONOutput 对象。
// 名称：JSONOutput
// 地址：0x1f62d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::JSONOutput::JSONOutput(Aws::Utils::Xml::XmlNode const&) */

JSONOutput * __thiscall Aws::S3::Model::JSONOutput::JSONOutput(JSONOutput *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (JSONOutput)0x0;
  operator=(this,param_1);
  return this;
}
