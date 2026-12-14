// 功能：实现 GetNameForInventoryIncludedObjectVersions[abi:cxx11]：查询、读取或获取所需数据；调用 GetNameForInventoryIncludedObjectVersions_abi_cxx11_、allocator、std::__cxx11::string::string、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cx…
// 名称：GetNameForInventoryIncludedObjectVersions[abi:cxx11]
// 地址：0x1f53a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryIncludedObjectVersionsMapper::GetNameForInventoryIncludedObjectVersions[abi:cxx11](Aws::S3::Model::InventoryIncludedObjectVersions)
    */

InventoryIncludedObjectVersionsMapper * __thiscall
Aws::S3::Model::InventoryIncludedObjectVersionsMapper::
GetNameForInventoryIncludedObjectVersions_abi_cxx11_
          (InventoryIncludedObjectVersionsMapper *this,int param_2)

{
  string *psVar1;
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  int local_c;

  if (param_2 == 2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"Current",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    return this;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      std::__cxx11::string::string((string *)this);
      return this;
    }
    if (param_2 == 1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string((string *)this,"All",aaStack_14);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      return this;
    }
  }
  local_c = Aws::GetEnumOverflowContainer();
  if (local_c == 0) {
    std::__cxx11::string::string((string *)this);
  }
  else {
    psVar1 = (string *)Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
    std::__cxx11::string::string((string *)this,psVar1);
  }
  return this;
}
