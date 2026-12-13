// 功能：构造 CompleteMultipartUploadResult 对象。
// 名称：CompleteMultipartUploadResult
// 地址：0x1d18b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadResult::CompleteMultipartUploadResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CompleteMultipartUploadResult * __thiscall
Aws::S3::Model::CompleteMultipartUploadResult::CompleteMultipartUploadResult
          (CompleteMultipartUploadResult *this,AmazonWebServiceResult *param_1)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78));
  std::__cxx11::string::string((string *)(this + 0x90));
  std::__cxx11::string::string((string *)(this + 0xa8));
  std::__cxx11::string::string((string *)(this + 0xc0));
  *(undefined4 *)(this + 0xd8) = 0;
  std::__cxx11::string::string((string *)(this + 0xdc));
  std::__cxx11::string::string((string *)(this + 0xf4));
  this[0x10c] = (CompleteMultipartUploadResult)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  std::__cxx11::string::string((string *)(this + 0x114));
  operator=(this,param_1);
  return this;
}
