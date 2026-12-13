// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x1fa198
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >::size() const */

int __thiscall
std::
vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
::size(vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
       *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 2) * -0x5050505;
}
