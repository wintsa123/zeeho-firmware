// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,aws_signable*,std::function<void(aws_signable*)>>
// 地址：0x3f2de6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<aws_signable*, std::function<void (aws_signable*)> > >::type
   const& std::get<0u, aws_signable*, std::function<void (aws_signable*)>
   >(std::tuple<aws_signable*, std::function<void (aws_signable*)> > const&) */

type * std::get<0u,aws_signable*,std::function<void(aws_signable*)>>(tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
