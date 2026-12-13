// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x36a900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Utils::Json::JsonView*, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *
__thiscall
std::_Tuple_impl<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
_Tuple_impl(_Tuple_impl<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
            *this)

{
  _Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *)this);
  _Head_base<0u,Aws::Utils::Json::JsonView*,false>::_Head_base
            ((_Head_base<0u,Aws::Utils::Json::JsonView*,false> *)this);
  return this;
}
