// 功能：取 unique_ptr<aws_signable,...> 的 tuple 第 0 项（指针）：__get_helper<0u> 返回 _Tuple_impl 首元素地址，供 reset/移动访问。
// 名称：__get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>
// 地址：0x3f2e1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_signable*& std::__get_helper<0u, aws_signable*, std::function<void (aws_signable*)>
   >(std::_Tuple_impl<0u, aws_signable*, std::function<void (aws_signable*)> >&) */

aws_signable **
std::__get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>(_Tuple_impl *param_1)

{
  aws_signable **ppaVar1;

  ppaVar1 = (aws_signable **)
            _Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::_M_head(param_1);
  return ppaVar1;
}
