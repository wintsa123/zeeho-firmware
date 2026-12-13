// 功能：构造 ListBucketInventoryConfigurationsResult 对象。
// 名称：ListBucketInventoryConfigurationsResult
// 地址：0x2cd48a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketInventoryConfigurationsResult::ListBucketInventoryConfigurationsResult(Aws::S3::Model::ListBucketInventoryConfigurationsResult&&)
    */

ListBucketInventoryConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketInventoryConfigurationsResult::ListBucketInventoryConfigurationsResult
          (ListBucketInventoryConfigurationsResult *this,
          ListBucketInventoryConfigurationsResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::
  vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
  ::vector((vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
            *)(this + 0x18),(vector *)(param_1 + 0x18));
  this[0x24] = param_1[0x24];
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  return this;
}
