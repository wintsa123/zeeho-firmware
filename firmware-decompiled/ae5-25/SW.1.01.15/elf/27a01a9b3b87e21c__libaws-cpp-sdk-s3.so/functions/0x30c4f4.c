// 功能：析构 S3ErrorMarshaller 对象。
// 名称：~S3ErrorMarshaller
// 地址：0x30c4f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::S3ErrorMarshaller::~S3ErrorMarshaller() */

S3ErrorMarshaller * __thiscall
Aws::Client::S3ErrorMarshaller::~S3ErrorMarshaller(S3ErrorMarshaller *this)

{
  ~S3ErrorMarshaller(this);
  operator_delete(this);
  return this;
}
