// 功能：实现 GetNameForInventoryFormat[abi:cxx11]：转换、编码或序列化数据；调用 Aws::S3::Model::InventoryFormatMapper::GetNameForInventoryFormat_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_…
// 名称：GetNameForInventoryFormat[abi:cxx11]
// 地址：0x1f513c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryFormatMapper::GetNameForInventoryFormat[abi:cxx11](Aws::S3::Model::InventoryFormat)
    */

InventoryFormatMapper * __thiscall
Aws::S3::Model::InventoryFormatMapper::GetNameForInventoryFormat_abi_cxx11_
          (InventoryFormatMapper *this,undefined4 param_2)

{
  string *psVar1;
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  int local_c;

  switch(param_2) {
  case 0:
    std::__cxx11::string::string((string *)this);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"CSV",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ORC",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"Parquet",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  default:
    local_c = Aws::GetEnumOverflowContainer();
    if (local_c == 0) {
      std::__cxx11::string::string((string *)this);
    }
    else {
      psVar1 = (string *)
               Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
      std::__cxx11::string::string((string *)this,psVar1);
    }
  }
  return this;
}
