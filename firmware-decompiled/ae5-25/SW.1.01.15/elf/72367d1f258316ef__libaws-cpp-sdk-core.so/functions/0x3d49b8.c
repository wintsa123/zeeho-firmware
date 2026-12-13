// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d49b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*,
   bool>::_Tuple_impl(std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*, bool>&&) */

_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> * __thiscall
std::_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>::_Tuple_impl
          (_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> *this,_Tuple_impl *param_1
          )

{
  _Tuple_impl *p_Var1;
  type *ptVar2;
  type *ptVar3;
  shared_ptr *psVar4;

  p_Var1 = (_Tuple_impl *)_M_tail(param_1);
  ptVar2 = move<std::_Tuple_impl<3u,char_const*,bool>&>(p_Var1);
  _Tuple_impl<3u,char_const*,bool>::_Tuple_impl
            ((_Tuple_impl<3u,char_const*,bool> *)this,(_Tuple_impl *)ptVar2);
  ptVar3 = (type *)_M_head(param_1);
  psVar4 = forward<std::shared_ptr<std::ostream>>(ptVar3);
  _Head_base<2u,std::shared_ptr<std::ostream>,false>::_Head_base<std::shared_ptr<std::ostream>>
            ((_Head_base<2u,std::shared_ptr<std::ostream>,false> *)(this + 8),psVar4);
  return this;
}
