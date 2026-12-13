// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
// 地址：0x2d6eac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::chrono::duration<long long, std::ratio<60ll, 1ll> >
   >::_Tuple_impl<std::chrono::duration<long long, std::ratio<60ll, 1ll>
   >&>(std::chrono::duration<long long, std::ratio<60ll, 1ll> >&) */

_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>> * __thiscall
std::_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>::
_Tuple_impl<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
          (_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>> *this,
          duration *param_1)

{
  duration *pdVar1;

  pdVar1 = forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>((type *)param_1);
  _Head_base<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>,false>::
  _Head_base<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
            ((_Head_base<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>,false> *)this,
             pdVar1);
  return this;
}
