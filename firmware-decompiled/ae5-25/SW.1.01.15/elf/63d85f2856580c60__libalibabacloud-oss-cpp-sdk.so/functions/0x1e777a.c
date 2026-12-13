// 功能：构造 __allocated_ptr 对象。
// 名称：__allocated_ptr
// 地址：0x1e777a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >
   >::__allocated_ptr(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&,
   std::_List_node<AlibabaCloud::OSS::CORSRule>*) */

__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::__allocated_ptr
          (__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> *this,
          allocator *param_1,_List_node *param_2)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>(param_1);
  *(allocator **)this = paVar1;
  *(_List_node **)(this + 4) = param_2;
  return this;
}
