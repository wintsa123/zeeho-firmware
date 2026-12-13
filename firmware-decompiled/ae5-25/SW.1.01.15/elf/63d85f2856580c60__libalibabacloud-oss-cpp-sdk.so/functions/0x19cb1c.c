// 功能：析构 ListBucketInventoryConfigurationsResult 对象。
// 名称：~ListBucketInventoryConfigurationsResult
// 地址：0x19cb1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::~ListBucketInventoryConfigurationsResult()
    */

ListBucketInventoryConfigurationsResult * __thiscall
AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::~ListBucketInventoryConfigurationsResult
          (ListBucketInventoryConfigurationsResult *this)

{
  ~ListBucketInventoryConfigurationsResult(this);
  operator_delete(this);
  return this;
}
