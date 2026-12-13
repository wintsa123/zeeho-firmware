// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<std::function<void(aws_signable*)>>
// 地址：0x2fb3e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<1u,std::function<void(aws_signable*)>>::
_Tuple_impl<std::function<void(aws_signable*)>>
          (_Tuple_impl<1u,std::function<void(aws_signable*)>> *this,function *param_1)

{
  _Tuple_impl<std::function<void(aws_signable*)>>(this,param_1);
  return;
}
