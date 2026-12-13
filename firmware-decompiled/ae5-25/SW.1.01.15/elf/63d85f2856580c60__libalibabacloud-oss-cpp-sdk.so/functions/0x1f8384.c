// 功能：构造 InventoryOSSBucketDestination 对象。
// 名称：InventoryOSSBucketDestination
// 地址：0x1f8384
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::InventoryOSSBucketDestination() */

InventoryOSSBucketDestination * __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::InventoryOSSBucketDestination
          (InventoryOSSBucketDestination *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c));
  InventoryEncryption::InventoryEncryption((InventoryEncryption *)(this + 100));
  return this;
}
