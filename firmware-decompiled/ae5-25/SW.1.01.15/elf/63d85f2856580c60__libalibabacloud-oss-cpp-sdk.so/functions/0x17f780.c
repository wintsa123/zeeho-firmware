// 功能：功能未能确认；可见对 deallocate 的调用。
// 名称：_M_put_node
// 地址：0x17f780
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_put_node(std::_List_node<AlibabaCloud::OSS::CORSRule>*) */

void __thiscall
std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_put_node(_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
            *this,_List_node *param_1)

{
  allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::deallocate
            ((allocator *)this,param_1,1);
  return;
}
