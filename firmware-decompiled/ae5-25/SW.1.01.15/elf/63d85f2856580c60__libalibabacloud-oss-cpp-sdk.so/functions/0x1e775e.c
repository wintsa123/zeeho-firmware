// 功能：功能未能确认；可见对 allocate 的调用。
// 名称：_M_get_node
// 地址：0x1e775e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_get_node() */

undefined4 __thiscall
std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_get_node(_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
            *this)

{
  undefined4 uVar1;

  uVar1 = allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::allocate
                    ((allocator *)this,1);
  return uVar1;
}
