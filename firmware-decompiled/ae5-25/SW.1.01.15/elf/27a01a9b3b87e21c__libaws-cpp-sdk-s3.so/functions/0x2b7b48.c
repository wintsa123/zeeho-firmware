// 功能：构造 S3Request 对象。
// 名称：S3Request
// 地址：0x2b7b48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Request::S3Request(Aws::S3::S3Request const&) */

S3Request * __thiscall Aws::S3::S3Request::S3Request(S3Request *this,S3Request *param_1)

{
  AmazonSerializableWebServiceRequest::AmazonSerializableWebServiceRequest
            ((AmazonSerializableWebServiceRequest *)this,
             (AmazonSerializableWebServiceRequest *)param_1);
  *(undefined **)this = &DAT_00345adc;
  return this;
}
