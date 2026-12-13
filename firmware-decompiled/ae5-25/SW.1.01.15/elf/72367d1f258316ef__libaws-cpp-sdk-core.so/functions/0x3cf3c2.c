// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::streambuf*,Aws::Deleter<std::streambuf>>
// 地址：0x3cf3c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<std::streambuf*, Aws::Deleter<std::streambuf > > >::type const&
   std::get<0u, std::streambuf*, Aws::Deleter<std::streambuf > >(std::tuple<std::streambuf*,
   Aws::Deleter<std::streambuf > > const&) */

type * std::get<0u,std::streambuf*,Aws::Deleter<std::streambuf>>(tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,std::streambuf*,Aws::Deleter<std::streambuf>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
