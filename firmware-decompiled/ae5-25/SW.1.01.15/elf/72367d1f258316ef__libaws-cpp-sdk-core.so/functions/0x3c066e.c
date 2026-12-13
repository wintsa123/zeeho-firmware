// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<char_const(&)[1],bool,void>
// 地址：0x3c066e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<3u, char const*, bool>::_Tuple_impl<char const (&) [1], bool, void>(char const
   (&) [1], bool&&) */

_Tuple_impl<3u,char_const*,bool> * __thiscall
std::_Tuple_impl<3u,char_const*,bool>::_Tuple_impl<char_const(&)[1],bool,void>
          (_Tuple_impl<3u,char_const*,bool> *this,char *param_1,bool *param_2)

{
  char cVar1;
  bool *pbVar2;
  char *local_14 [2];

  pbVar2 = forward<bool>((type *)param_2);
  _Tuple_impl<4u,bool>::_Tuple_impl<bool>((_Tuple_impl<4u,bool> *)this,pbVar2);
  cVar1 = ::const((_func_forward_type_ptr_conflict **)param_1);
  local_14[0] = (char *)(int)cVar1;
  _Head_base<3u,char_const*,false>::_Head_base
            ((_Head_base<3u,char_const*,false> *)(this + 4),local_14);
  return this;
}
