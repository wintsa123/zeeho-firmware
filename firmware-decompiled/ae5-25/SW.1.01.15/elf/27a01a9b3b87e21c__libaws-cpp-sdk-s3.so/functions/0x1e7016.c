// 功能：构造 GetBucketRequestPaymentResult 对象。
// 名称：GetBucketRequestPaymentResult
// 地址：0x1e7016
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketRequestPaymentResult::GetBucketRequestPaymentResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketRequestPaymentResult * __thiscall
Aws::S3::Model::GetBucketRequestPaymentResult::GetBucketRequestPaymentResult
          (GetBucketRequestPaymentResult *this,AmazonWebServiceResult *param_1)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  operator=(this,param_1);
  return this;
}
