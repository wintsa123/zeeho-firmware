// 功能：构造 CreateBucketResult 对象。
// 名称：CreateBucketResult
// 地址：0x1d6c9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketResult::CreateBucketResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CreateBucketResult * __thiscall
Aws::S3::Model::CreateBucketResult::CreateBucketResult
          (CreateBucketResult *this,AmazonWebServiceResult *param_1)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  operator=(this,param_1);
  return this;
}
