// 功能：构造 CreateMultipartUploadResult 对象。
// 名称：CreateMultipartUploadResult
// 地址：0x1d8252
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadResult::CreateMultipartUploadResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CreateMultipartUploadResult * __thiscall
Aws::S3::Model::CreateMultipartUploadResult::CreateMultipartUploadResult
          (CreateMultipartUploadResult *this,AmazonWebServiceResult *param_1)

{
  Aws::Utils::DateTime::DateTime((DateTime *)this);
  std::__cxx11::string::string((string *)(this + 0x10));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::__cxx11::string::string((string *)(this + 0x40));
  std::__cxx11::string::string((string *)(this + 0x58));
  *(undefined4 *)(this + 0x70) = 0;
  std::__cxx11::string::string((string *)(this + 0x74));
  std::__cxx11::string::string((string *)(this + 0x8c));
  std::__cxx11::string::string((string *)(this + 0xa4));
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (CreateMultipartUploadResult)0x0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  std::__cxx11::string::string((string *)(this + 0xe0));
  operator=(this,param_1);
  return this;
}
