// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::__cxx11::string_const&,bool,void>
// 地址：0x3c0954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<3u, std::__cxx11::string, bool>::_Tuple_impl<std::__cxx11::string const&, bool,
   void>(std::__cxx11::string const&, bool&&) */

_Tuple_impl<3u,std::__cxx11::string,bool> * __thiscall
std::_Tuple_impl<3u,std::__cxx11::string,bool>::_Tuple_impl<std::__cxx11::string_const&,bool,void>
          (_Tuple_impl<3u,std::__cxx11::string,bool> *this,string *param_1,bool *param_2)

{
  bool *pbVar1;
  string *psVar2;

  pbVar1 = forward<bool>((type *)param_2);
  _Tuple_impl<4u,bool>::_Tuple_impl<bool>((_Tuple_impl<4u,bool> *)this,pbVar1);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_1);
  _Head_base<3u,std::__cxx11::string,false>::_Head_base
            ((_Head_base<3u,std::__cxx11::string,false> *)(this + 4),psVar2);
  return this;
}
