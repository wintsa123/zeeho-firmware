// 功能：只读访问 unique_ptr<aws_signable,...> 的 tuple 第 0 项：返回 aws_signable* 的 const 引用地址。
// 名称：__get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>
// 地址：0x3f2f3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_signable* const& std::__get_helper<0u, aws_signable*, std::function<void (aws_signable*)>
   >(std::_Tuple_impl<0u, aws_signable*, std::function<void (aws_signable*)> > const&) */

aws_signable **
std::__get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>(_Tuple_impl *param_1)

{
  aws_signable **ppaVar1;

  ppaVar1 = (aws_signable **)
            _Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::_M_head(param_1);
  return ppaVar1;
}
