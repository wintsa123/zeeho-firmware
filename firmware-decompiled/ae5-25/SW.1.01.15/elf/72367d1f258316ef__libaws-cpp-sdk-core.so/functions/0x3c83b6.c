// 功能：取回 unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<...>> 的删除器对象，用于目录句柄释放策略。
// 名称：_M_deleter
// 地址：0x3c83b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,
   Aws::Deleter<Aws::FileSystem::PosixDirectory> >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
::_M_deleter(__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                     ((tuple *)this);
  return ptVar1;
}
