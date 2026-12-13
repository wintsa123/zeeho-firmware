// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::function<void()>*,std::function<void()>*const&>
// 地址：0x3c972a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::function<void ()>*>
   >::construct<std::function<void ()>*, std::function<void ()>*
   const&>(std::allocator<std::function<void ()>*>&, std::function<void ()>**, std::function<void
   ()>* const&) */

void std::allocator_traits<std::allocator<std::function<void()>*>>::
     construct<std::function<void()>*,std::function<void()>*const&>
               (allocator *param_1,function **param_2,function **param_3)

{
  function **ppfVar1;

  ppfVar1 = forward<std::function<void()>*const&>((type *)param_3);
  __gnu_cxx::new_allocator<std::function<void()>*>::
  construct<std::function<void()>*,std::function<void()>*const&>
            ((new_allocator<std::function<void()>*> *)param_1,param_2,ppfVar1);
  return;
}
