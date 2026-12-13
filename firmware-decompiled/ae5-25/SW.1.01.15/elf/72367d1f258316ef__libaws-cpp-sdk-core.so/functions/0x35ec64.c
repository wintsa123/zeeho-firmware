// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultCRC32CFactory>
// 地址：0x35ec64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultCRC32CFactory>
   >::construct<DefaultCRC32CFactory>(std::allocator<DefaultCRC32CFactory>&, DefaultCRC32CFactory*)
    */

void std::allocator_traits<std::allocator<DefaultCRC32CFactory>>::construct<DefaultCRC32CFactory>
               (allocator *param_1,DefaultCRC32CFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultCRC32CFactory>::construct<DefaultCRC32CFactory>
            ((new_allocator<DefaultCRC32CFactory> *)param_1,param_2);
  return;
}
