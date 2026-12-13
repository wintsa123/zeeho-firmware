// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::thread>
// 地址：0x218e80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::thread>
   >::destroy<std::thread>(std::allocator<std::thread>&, std::thread*) */

void std::allocator_traits<std::allocator<std::thread>>::destroy<std::thread>
               (allocator *param_1,thread *param_2)

{
  __gnu_cxx::new_allocator<std::thread>::destroy<std::thread>
            ((new_allocator<std::thread> *)param_1,param_2);
  return;
}
