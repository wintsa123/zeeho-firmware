// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<aws_signable*&,std::function<void(aws_signable*)>,void>
// 地址：0x3f2ea8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, aws_signable*, std::function<void (aws_signable*)>
   >::_Tuple_impl<aws_signable*&, std::function<void (aws_signable*)>, void>(aws_signable*&,
   std::function<void (aws_signable*)>&&) */

_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> * __thiscall
std::_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::
_Tuple_impl<aws_signable*&,std::function<void(aws_signable*)>,void>
          (_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> *this,
          aws_signable **param_1,function *param_2)

{
  function *pfVar1;
  aws_signable **ppaVar2;

  pfVar1 = forward<std::function<void(aws_signable*)>>((type *)param_2);
  _Tuple_impl<1u,std::function<void(aws_signable*)>>::
  _Tuple_impl<std::function<void(aws_signable*)>>
            ((_Tuple_impl<1u,std::function<void(aws_signable*)>> *)this,pfVar1);
  ppaVar2 = forward<aws_signable*&>((type *)param_1);
  _Head_base<0u,aws_signable*,false>::_Head_base<aws_signable*&>
            ((_Head_base<0u,aws_signable*,false> *)(this + 0x10),ppaVar2);
  return this;
}
