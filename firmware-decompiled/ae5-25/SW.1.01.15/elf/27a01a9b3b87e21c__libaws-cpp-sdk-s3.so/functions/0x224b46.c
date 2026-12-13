// 功能：构造 UploadPartCopyResult 对象。
// 名称：UploadPartCopyResult
// 地址：0x224b46
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyResult::UploadPartCopyResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

UploadPartCopyResult * __thiscall
Aws::S3::Model::UploadPartCopyResult::UploadPartCopyResult
          (UploadPartCopyResult *this,AmazonWebServiceResult *param_1)

{
  std::__cxx11::string::string((string *)this);
  CopyPartResult::CopyPartResult((CopyPartResult *)(this + 0x18));
  *(undefined4 *)(this + 0xc0) = 0;
  std::__cxx11::string::string((string *)(this + 0xc4));
  std::__cxx11::string::string((string *)(this + 0xdc));
  std::__cxx11::string::string((string *)(this + 0xf4));
  this[0x10c] = (UploadPartCopyResult)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  std::__cxx11::string::string((string *)(this + 0x114));
  operator=(this,param_1);
  return this;
}
