// 功能：通过过程链接表转发对 std::vector::clear 的调用。
// 名称：clear
// 地址：0x1608a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::clear(vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
        *this)

{
  clear(this);
  return;
}
