// 功能：InventoryOSSBucketDestination：设置 RoleArn。
// 名称：setRoleArn
// 地址：0x1e92ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::setRoleArn(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::setRoleArn
          (InventoryOSSBucketDestination *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x1c),param_1);
  return;
}
