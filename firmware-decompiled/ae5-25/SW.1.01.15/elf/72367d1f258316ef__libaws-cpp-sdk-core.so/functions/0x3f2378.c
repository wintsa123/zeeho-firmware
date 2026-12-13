// 功能：析构 _Head_base 对象。
// 名称：~_Head_base
// 地址：0x3f2378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, std::function<void (aws_signable*)>, false>::~_Head_base() */

_Head_base<1u,std::function<void(aws_signable*)>,false> * __thiscall
std::_Head_base<1u,std::function<void(aws_signable*)>,false>::~_Head_base
          (_Head_base<1u,std::function<void(aws_signable*)>,false> *this)

{
  function<void(aws_signable*)>::~function((function<void(aws_signable*)> *)this);
  return this;
}
