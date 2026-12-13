// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::CORSRule>
// 地址：0x17f766
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >
   >::destroy<AlibabaCloud::OSS::CORSRule>(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>
   >&, AlibabaCloud::OSS::CORSRule*) */

void std::allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::
     destroy<AlibabaCloud::OSS::CORSRule>(allocator *param_1,CORSRule *param_2)

{
  __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::
  destroy<AlibabaCloud::OSS::CORSRule>
            ((new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *)param_1,param_2);
  return;
}
