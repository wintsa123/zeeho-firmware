// 功能：构造 GetObjectAttributesResult 对象。
// 名称：GetObjectAttributesResult
// 地址：0x1e9e90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesResult::GetObjectAttributesResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetObjectAttributesResult * __thiscall
Aws::S3::Model::GetObjectAttributesResult::GetObjectAttributesResult
          (GetObjectAttributesResult *this,AmazonWebServiceResult *param_1)

{
  *this = (GetObjectAttributesResult)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 8));
  std::__cxx11::string::string((string *)(this + 0x18));
  *(undefined4 *)(this + 0x30) = 0;
  std::__cxx11::string::string((string *)(this + 0x34));
  Checksum::Checksum((Checksum *)(this + 0x4c));
  GetObjectAttributesParts::GetObjectAttributesParts((GetObjectAttributesParts *)(this + 0xbc));
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  std::__cxx11::string::string((string *)(this + 0xf8));
  operator=(this,param_1);
  return this;
}
