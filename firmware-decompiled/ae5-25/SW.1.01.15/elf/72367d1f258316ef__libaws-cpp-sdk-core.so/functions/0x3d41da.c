// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x3d41da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<Aws::FileSystem::Directory>
   >::_Tuple_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >(Aws::Deleter<Aws::FileSystem::PosixDirectory>&&) */

_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>>::
_Tuple_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
          (_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>> *this,Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true>::
  _Head_base<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
            ((_Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true> *)this,pDVar1);
  return this;
}
