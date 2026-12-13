// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultCRC32Factory>
// 地址：0x35eb58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultCRC32Factory>
   >::construct<DefaultCRC32Factory>(std::allocator<DefaultCRC32Factory>&, DefaultCRC32Factory*) */

void std::allocator_traits<std::allocator<DefaultCRC32Factory>>::construct<DefaultCRC32Factory>
               (allocator *param_1,DefaultCRC32Factory *param_2)

{
  __gnu_cxx::new_allocator<DefaultCRC32Factory>::construct<DefaultCRC32Factory>
            ((new_allocator<DefaultCRC32Factory> *)param_1,param_2);
  return;
}
