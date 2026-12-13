// 功能：析构 ListPartsRequest 对象。
// 名称：~ListPartsRequest
// 地址：0x30a280
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsRequest::~ListPartsRequest() */

ListPartsRequest * __thiscall
Aws::S3::Model::ListPartsRequest::~ListPartsRequest(ListPartsRequest *this)

{
  ~ListPartsRequest(this);
  operator_delete(this);
  return this;
}
