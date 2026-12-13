// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
// 地址：0x3ead7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (_S_construct({parm#1}, {parm#2}, (forward<Aws::Crt::JsonView>)({parm#3})))
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView> >::construct<Aws::Crt::JsonView,
   Aws::Crt::JsonView>(Aws::Crt::StlAllocator<Aws::Crt::JsonView>&, Aws::Crt::JsonView*,
   Aws::Crt::JsonView&&) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
     construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
               (StlAllocator *param_1,JsonView *param_2,JsonView *param_3)

{
  JsonView *pJVar1;

  pJVar1 = forward<Aws::Crt::JsonView>((type *)param_3);
  _S_construct<Aws::Crt::JsonView,Aws::Crt::JsonView>(param_1,param_2,pJVar1);
  return;
}
