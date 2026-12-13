// 功能：析构 InventoryOSSBucketDestination 对象。
// 名称：~InventoryOSSBucketDestination
// 地址：0x191be8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::~InventoryOSSBucketDestination() */

InventoryOSSBucketDestination * __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::~InventoryOSSBucketDestination
          (InventoryOSSBucketDestination *this)

{
  InventoryEncryption::~InventoryEncryption((InventoryEncryption *)(this + 100));
  std::__cxx11::string::~string((string *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
