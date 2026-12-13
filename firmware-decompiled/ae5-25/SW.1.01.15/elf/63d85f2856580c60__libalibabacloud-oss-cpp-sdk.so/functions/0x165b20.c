// 功能：通过过程链接表转发对 std::__allocated_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x165b20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::operator=
          (__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> *this,
          _func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
