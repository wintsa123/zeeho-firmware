// 功能：构造 GetPublicAccessBlockResult 对象。
// 名称：GetPublicAccessBlockResult
// 地址：0x1ef3f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetPublicAccessBlockResult::GetPublicAccessBlockResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetPublicAccessBlockResult * __thiscall
Aws::S3::Model::GetPublicAccessBlockResult::GetPublicAccessBlockResult
          (GetPublicAccessBlockResult *this,AmazonWebServiceResult *param_1)

{
  PublicAccessBlockConfiguration::PublicAccessBlockConfiguration
            ((PublicAccessBlockConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 8));
  operator=(this,param_1);
  return this;
}
