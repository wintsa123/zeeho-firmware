// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::thread*,Aws::Deleter<std::thread>>
// 地址：0x2f3454
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<std::thread*, Aws::Deleter<std::thread> > >::type& std::get<1u,
   std::thread*, Aws::Deleter<std::thread> >(std::tuple<std::thread*, Aws::Deleter<std::thread> >&)
    */

type * std::get<1u,std::thread*,Aws::Deleter<std::thread>>(tuple *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __get_helper<1u,Aws::Deleter<std::thread>>((_Tuple_impl *)param_1);
  return (type *)pDVar1;
}
