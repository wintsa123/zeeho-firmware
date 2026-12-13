// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::function<void()>*>
// 地址：0x3c96c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::function<void ()>*> >::destroy<std::function<void
   ()>*>(std::allocator<std::function<void ()>*>&, std::function<void ()>**) */

void std::allocator_traits<std::allocator<std::function<void()>*>>::destroy<std::function<void()>*>
               (allocator *param_1,function **param_2)

{
  __gnu_cxx::new_allocator<std::function<void()>*>::destroy<std::function<void()>*>
            ((function **)param_1);
  return;
}
