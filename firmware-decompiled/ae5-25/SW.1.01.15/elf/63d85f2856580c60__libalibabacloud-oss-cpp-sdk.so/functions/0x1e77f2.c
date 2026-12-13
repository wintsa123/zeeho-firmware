// 功能：__allocated_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x1e77f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >
   >::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::operator=
          (__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> *this,
          _func_decltype_nullptr *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}
