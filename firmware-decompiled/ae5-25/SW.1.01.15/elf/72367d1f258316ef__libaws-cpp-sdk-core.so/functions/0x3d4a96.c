// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d4a96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::shared_ptr<std::ofstream >, std::__cxx11::string,
   bool>::_Tuple_impl(std::_Tuple_impl<2u, std::shared_ptr<std::ofstream >, std::__cxx11::string,
   bool>&&) */

_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool> * __thiscall
std::_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>::_Tuple_impl
          (_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool> *this,
          _Tuple_impl *param_1)

{
  _Tuple_impl *p_Var1;
  type *ptVar2;
  type *ptVar3;
  shared_ptr *psVar4;

  p_Var1 = (_Tuple_impl *)_M_tail(param_1);
  ptVar2 = move<std::_Tuple_impl<3u,std::__cxx11::string,bool>&>(p_Var1);
  _Tuple_impl<3u,std::__cxx11::string,bool>::_Tuple_impl
            ((_Tuple_impl<3u,std::__cxx11::string,bool> *)this,(_Tuple_impl *)ptVar2);
  ptVar3 = (type *)_M_head(param_1);
  psVar4 = forward<std::shared_ptr<std::ofstream>>(ptVar3);
  _Head_base<2u,std::shared_ptr<std::ofstream>,false>::_Head_base<std::shared_ptr<std::ofstream>>
            ((_Head_base<2u,std::shared_ptr<std::ofstream>,false> *)(this + 0x1c),psVar4);
  return this;
}
