// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Utils::Threading::ThreadTask*,true>
// 地址：0x3c97f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Utils::Threading::ThreadTask*>::tuple<Aws::Utils::Threading::ThreadTask*,
   true>(Aws::Utils::Threading::ThreadTask*&&) */

tuple<Aws::Utils::Threading::ThreadTask*> * __thiscall
std::tuple<Aws::Utils::Threading::ThreadTask*>::tuple<Aws::Utils::Threading::ThreadTask*,true>
          (tuple<Aws::Utils::Threading::ThreadTask*> *this,ThreadTask **param_1)

{
  ThreadTask **ppTVar1;

  ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*>((type *)param_1);
  _Tuple_impl<0u,Aws::Utils::Threading::ThreadTask*>::
  _Tuple_impl<Aws::Utils::Threading::ThreadTask*>
            ((_Tuple_impl<0u,Aws::Utils::Threading::ThreadTask*> *)this,ppTVar1);
  return this;
}
