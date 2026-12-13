// 功能：析构 Delete 对象。
// 名称：~Delete
// 地址：0x2b350c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Delete::~Delete() */

Delete * __thiscall Aws::S3::Model::Delete::~Delete(Delete *this)

{
  std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::
  ~vector((vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
           *)this);
  return this;
}
