// 功能：构造 S3Request 对象。
// 名称：S3Request
// 地址：0x2b272c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Request::S3Request() */

S3Request * __thiscall Aws::S3::S3Request::S3Request(S3Request *this)

{
  AmazonSerializableWebServiceRequest::AmazonSerializableWebServiceRequest
            ((AmazonSerializableWebServiceRequest *)this);
  *(undefined **)this = &DAT_00345adc;
  return this;
}
