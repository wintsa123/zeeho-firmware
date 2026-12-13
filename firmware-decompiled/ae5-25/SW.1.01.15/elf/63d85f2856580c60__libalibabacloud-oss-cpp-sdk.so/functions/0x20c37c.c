// 功能：构造 allocator 对象。
// 名称：allocator<AlibabaCloud::OSS::CORSRule>
// 地址：0x20c37c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>
   >::allocator<AlibabaCloud::OSS::CORSRule>(std::allocator<AlibabaCloud::OSS::CORSRule> const&) */

allocator *
std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::allocator<AlibabaCloud::OSS::CORSRule>
          (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::new_allocator
            ((new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *)param_1);
  return param_1;
}
