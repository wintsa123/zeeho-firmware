// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Crt::JsonView>
// 地址：0x3eb33a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::destroy<Aws::Crt::JsonView>(Aws::Crt::StlAllocator<Aws::Crt::JsonView>&, Aws::Crt::JsonView*)
    */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::destroy<Aws::Crt::JsonView>
               (StlAllocator *param_1,JsonView *param_2)

{
  _S_destroy<Aws::Crt::StlAllocator<Aws::Crt::JsonView>,Aws::Crt::JsonView>(param_1,param_2,0);
  return;
}
