// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<aws_signable*&,std::function<void(aws_signable*)>,void>
// 地址：0x310a94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::
_Tuple_impl<aws_signable*&,std::function<void(aws_signable*)>,void>
          (_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> *this,
          aws_signable **param_1,function *param_2)

{
  _Tuple_impl<aws_signable*&,std::function<void(aws_signable*)>,void>(this,param_1,param_2);
  return;
}
