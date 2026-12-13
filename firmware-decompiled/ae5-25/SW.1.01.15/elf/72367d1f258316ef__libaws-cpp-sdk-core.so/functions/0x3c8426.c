// 功能：构造 tuple 对象。
// 名称：tuple<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
// 地址：0x3c8426
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::FileSystem::Directory*, Aws::Deleter<Aws::FileSystem::Directory>
   >::tuple<Aws::FileSystem::Directory*&, Aws::Deleter<Aws::FileSystem::PosixDirectory>,
   true>(Aws::FileSystem::Directory*&, Aws::Deleter<Aws::FileSystem::PosixDirectory>&&) */

tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
tuple<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
          (tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *this,
          Directory **param_1,Deleter *param_2)

{
  Directory **ppDVar1;
  Deleter *pDVar2;

  ppDVar1 = forward<Aws::FileSystem::Directory*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>((type *)param_2);
  _Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
  _Tuple_impl<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
            ((_Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *
             )this,ppDVar1,pDVar2);
  return this;
}
