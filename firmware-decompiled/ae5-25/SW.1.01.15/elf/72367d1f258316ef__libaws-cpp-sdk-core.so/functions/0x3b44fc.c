// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3b44fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::PosixDirectory, Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >::~unique_ptr() */

unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>> *
__thiscall
std::unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::
~unique_ptr(unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
            *this)

{
  PosixDirectory **ppPVar1;
  Deleter<Aws::FileSystem::PosixDirectory> *this_00;
  type *ptVar2;

  ppPVar1 = (PosixDirectory **)
            __uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
            ::_M_ptr((__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                      *)this);
  if (*ppPVar1 != (PosixDirectory *)0x0) {
    this_00 = (Deleter<Aws::FileSystem::PosixDirectory> *)get_deleter(this);
    ptVar2 = move<Aws::FileSystem::PosixDirectory*&>(ppPVar1);
    Aws::Deleter<Aws::FileSystem::PosixDirectory>::operator()(this_00,*(PosixDirectory **)ptVar2);
  }
  *ppPVar1 = (PosixDirectory *)0x0;
  return this;
}
