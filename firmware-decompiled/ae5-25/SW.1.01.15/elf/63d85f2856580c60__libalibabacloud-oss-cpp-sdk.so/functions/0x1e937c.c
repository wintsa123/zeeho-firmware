// 功能：InventoryOSSBucketDestination：设置 Encryption。
// 名称：setEncryption
// 地址：0x1e937c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::setEncryption(AlibabaCloud::OSS::InventoryEncryption
   const&) */

void __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::setEncryption
          (InventoryOSSBucketDestination *this,InventoryEncryption *param_1)

{
  InventoryEncryption::operator=((InventoryEncryption *)(this + 100),param_1);
  return;
}
