// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<DefaultMD5Factory>
// 地址：0x362d38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultMD5Factory>
   >::destroy<DefaultMD5Factory>(std::allocator<DefaultMD5Factory>&, DefaultMD5Factory*) */

void std::allocator_traits<std::allocator<DefaultMD5Factory>>::destroy<DefaultMD5Factory>
               (allocator *param_1,DefaultMD5Factory *param_2)

{
  __gnu_cxx::new_allocator<DefaultMD5Factory>::destroy<DefaultMD5Factory>
            ((new_allocator<DefaultMD5Factory> *)param_1,param_2);
  return;
}
