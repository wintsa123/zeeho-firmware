// 功能：析构 ListBucketInventoryConfigurationsRequest 对象。
// 名称：~ListBucketInventoryConfigurationsRequest
// 地址：0x30a678
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketInventoryConfigurationsRequest::~ListBucketInventoryConfigurationsRequest()
    */

ListBucketInventoryConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketInventoryConfigurationsRequest::~ListBucketInventoryConfigurationsRequest
          (ListBucketInventoryConfigurationsRequest *this)

{
  ~ListBucketInventoryConfigurationsRequest(this);
  operator_delete(this);
  return this;
}
