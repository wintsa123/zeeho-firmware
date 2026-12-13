// 功能：构造 ListBucketInventoryConfigurationsResult 对象。
// 名称：ListBucketInventoryConfigurationsResult
// 地址：0x1f90c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::ListBucketInventoryConfigurationsResult()
    */

ListBucketInventoryConfigurationsResult * __thiscall
AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::ListBucketInventoryConfigurationsResult
          (ListBucketInventoryConfigurationsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__ListBucketInventoryConfigurationsResult_00272bdc;
  std::
  vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
  ::vector((vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
            *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x30));
  return this;
}
