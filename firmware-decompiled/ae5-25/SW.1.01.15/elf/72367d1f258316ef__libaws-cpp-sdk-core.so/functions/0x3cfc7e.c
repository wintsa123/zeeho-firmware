// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Utils::Threading::ThreadTask*>
// 地址：0x3cfc7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u,
   Aws::Utils::Threading::ThreadTask*>::_Tuple_impl<Aws::Utils::Threading::ThreadTask*>(Aws::Utils::Threading::ThreadTask*&&)
    */

_Tuple_impl<0u,Aws::Utils::Threading::ThreadTask*> * __thiscall
std::_Tuple_impl<0u,Aws::Utils::Threading::ThreadTask*>::
_Tuple_impl<Aws::Utils::Threading::ThreadTask*>
          (_Tuple_impl<0u,Aws::Utils::Threading::ThreadTask*> *this,ThreadTask **param_1)

{
  ThreadTask **ppTVar1;

  ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*>((type *)param_1);
  _Head_base<0u,Aws::Utils::Threading::ThreadTask*,false>::
  _Head_base<Aws::Utils::Threading::ThreadTask*>
            ((_Head_base<0u,Aws::Utils::Threading::ThreadTask*,false> *)this,ppTVar1);
  return this;
}
