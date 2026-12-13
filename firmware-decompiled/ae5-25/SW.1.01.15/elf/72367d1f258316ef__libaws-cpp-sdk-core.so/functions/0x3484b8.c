// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3484b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Utils::DocumentView*, Aws::ArrayDeleter<Aws::Utils::DocumentView>
   >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>> * __thiscall
std::_Tuple_impl<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
_Tuple_impl(_Tuple_impl<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
            *this)

{
  _Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *)this);
  _Head_base<0u,Aws::Utils::DocumentView*,false>::_Head_base
            ((_Head_base<0u,Aws::Utils::DocumentView*,false> *)this);
  return this;
}
