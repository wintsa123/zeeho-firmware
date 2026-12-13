// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultMD5Factory>
// 地址：0x35ea4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultMD5Factory>
   >::construct<DefaultMD5Factory>(std::allocator<DefaultMD5Factory>&, DefaultMD5Factory*) */

void std::allocator_traits<std::allocator<DefaultMD5Factory>>::construct<DefaultMD5Factory>
               (allocator *param_1,DefaultMD5Factory *param_2)

{
  __gnu_cxx::new_allocator<DefaultMD5Factory>::construct<DefaultMD5Factory>
            ((new_allocator<DefaultMD5Factory> *)param_1,param_2);
  return;
}
