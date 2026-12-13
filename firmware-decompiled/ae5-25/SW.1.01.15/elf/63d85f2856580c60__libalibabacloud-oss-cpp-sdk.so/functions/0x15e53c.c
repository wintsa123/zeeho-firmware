// 功能：通过过程链接表转发对 std::vector::_M_allocate_and_copy 的调用。
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
// 地址：0x15e53c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Part * __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
          (void)

{
  Part *pPVar1;

  pPVar1 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                     ();
  return pPVar1;
}
