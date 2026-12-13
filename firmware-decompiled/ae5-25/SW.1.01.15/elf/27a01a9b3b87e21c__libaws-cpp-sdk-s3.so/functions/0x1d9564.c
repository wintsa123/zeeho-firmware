// 功能：构造 Delete 对象。
// 名称：Delete
// 地址：0x1d9564
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Delete::Delete() */

Delete * __thiscall Aws::S3::Model::Delete::Delete(Delete *this)

{
  std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::
  vector((vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
          *)this);
  this[0xc] = (Delete)0x0;
  this[0xd] = (Delete)0x0;
  this[0xe] = (Delete)0x0;
  return this;
}
