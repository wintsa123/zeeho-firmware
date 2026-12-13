// 功能：构造 _Head_base 对象。
// 名称：_Head_base<aws_signable*&>
// 地址：0x3f2fc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, aws_signable*, false>::_Head_base<aws_signable*&>(aws_signable*&) */

_Head_base<0u,aws_signable*,false> * __thiscall
std::_Head_base<0u,aws_signable*,false>::_Head_base<aws_signable*&>
          (_Head_base<0u,aws_signable*,false> *this,aws_signable **param_1)

{
  aws_signable **ppaVar1;

  ppaVar1 = forward<aws_signable*&>((type *)param_1);
  *(aws_signable **)this = *ppaVar1;
  return this;
}
