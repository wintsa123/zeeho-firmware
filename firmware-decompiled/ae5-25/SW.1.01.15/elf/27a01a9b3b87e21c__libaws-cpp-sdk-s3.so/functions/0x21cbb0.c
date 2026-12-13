// 功能：构造 SSEKMS 对象。
// 名称：SSEKMS
// 地址：0x21cbb0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SSEKMS::SSEKMS(Aws::Utils::Xml::XmlNode const&) */

SSEKMS * __thiscall Aws::S3::Model::SSEKMS::SSEKMS(SSEKMS *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (SSEKMS)0x0;
  operator=(this,param_1);
  return this;
}
