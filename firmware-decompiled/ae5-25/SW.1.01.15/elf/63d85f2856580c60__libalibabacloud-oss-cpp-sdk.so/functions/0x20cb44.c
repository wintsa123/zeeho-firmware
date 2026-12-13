// 功能：SetBucketInventoryConfigurationRequest：设置 InventoryConfiguration。
// 名称：setInventoryConfiguration
// 地址：0x20cb44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::setInventoryConfiguration(AlibabaCloud::OSS::InventoryConfiguration)
    */

void __thiscall
AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::setInventoryConfiguration
          (SetBucketInventoryConfigurationRequest *this,InventoryConfiguration *param_2)

{
  InventoryConfiguration::operator=((InventoryConfiguration *)(this + 0x74),param_2);
  return;
}
