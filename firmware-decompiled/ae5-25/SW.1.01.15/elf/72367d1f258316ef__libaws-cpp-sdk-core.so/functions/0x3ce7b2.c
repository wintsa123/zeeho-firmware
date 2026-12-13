// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x3ce7b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<Aws::FileSystem::PosixDirectory*,
   Aws::Deleter<Aws::FileSystem::PosixDirectory> > >::type& std::get<1u,
   Aws::FileSystem::PosixDirectory*, Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >(std::tuple<Aws::FileSystem::PosixDirectory*, Aws::Deleter<Aws::FileSystem::PosixDirectory> >&)
    */

type * std::get<1u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                 (tuple *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __get_helper<1u,Aws::Deleter<Aws::FileSystem::PosixDirectory>>((_Tuple_impl *)param_1);
  return (type *)pDVar1;
}
