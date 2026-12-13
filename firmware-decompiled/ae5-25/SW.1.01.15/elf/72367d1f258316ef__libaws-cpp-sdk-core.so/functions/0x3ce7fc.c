// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
// 地址：0x3ce7fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::FileSystem::Directory*, Aws::Deleter<Aws::FileSystem::Directory>
   >::_Tuple_impl<Aws::FileSystem::Directory*&, Aws::Deleter<Aws::FileSystem::PosixDirectory>,
   void>(Aws::FileSystem::Directory*&, Aws::Deleter<Aws::FileSystem::PosixDirectory>&&) */

_Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::_Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
_Tuple_impl<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
          (_Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>
           *this,Directory **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  Directory **ppDVar2;

  pDVar1 = forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>>::
  _Tuple_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
            ((_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>> *)this,pDVar1);
  ppDVar2 = forward<Aws::FileSystem::Directory*&>((type *)param_1);
  _Head_base<0u,Aws::FileSystem::Directory*,false>::_Head_base<Aws::FileSystem::Directory*&>
            ((_Head_base<0u,Aws::FileSystem::Directory*,false> *)this,ppDVar2);
  return this;
}
