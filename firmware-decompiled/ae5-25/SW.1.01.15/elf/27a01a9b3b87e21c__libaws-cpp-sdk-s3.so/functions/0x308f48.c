// 功能：析构 WriteGetObjectResponseRequest 对象。
// 名称：~WriteGetObjectResponseRequest
// 地址：0x308f48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WriteGetObjectResponseRequest::~WriteGetObjectResponseRequest() */

WriteGetObjectResponseRequest * __thiscall
Aws::S3::Model::WriteGetObjectResponseRequest::~WriteGetObjectResponseRequest
          (WriteGetObjectResponseRequest *this)

{
  ~WriteGetObjectResponseRequest(this);
  operator_delete(this);
  return this;
}
