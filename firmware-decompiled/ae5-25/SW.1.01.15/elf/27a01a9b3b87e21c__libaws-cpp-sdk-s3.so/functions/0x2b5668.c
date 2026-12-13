// 功能：析构 AccessControlPolicy 对象。
// 名称：~AccessControlPolicy
// 地址：0x2b5668
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AccessControlPolicy::~AccessControlPolicy() */

AccessControlPolicy * __thiscall
Aws::S3::Model::AccessControlPolicy::~AccessControlPolicy(AccessControlPolicy *this)

{
  Owner::~Owner((Owner *)(this + 0x10));
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::~vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)this);
  return this;
}
