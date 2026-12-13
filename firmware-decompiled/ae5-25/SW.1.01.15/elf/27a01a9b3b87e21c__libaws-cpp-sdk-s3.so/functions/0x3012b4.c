// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::mutex>
// 地址：0x3012b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::mutex>
   >::construct<std::mutex>(std::allocator<std::mutex>&, std::mutex*) */

void std::allocator_traits<std::allocator<std::mutex>>::construct<std::mutex>
               (allocator *param_1,mutex *param_2)

{
  __gnu_cxx::new_allocator<std::mutex>::construct<std::mutex>
            ((new_allocator<std::mutex> *)param_1,param_2);
  return;
}
