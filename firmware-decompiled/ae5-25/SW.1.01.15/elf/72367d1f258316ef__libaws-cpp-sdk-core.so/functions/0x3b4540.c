// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
// 地址：0x3b4540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::unique_ptr<Aws::FileSystem::PosixDirectory, Aws::Deleter<Aws::FileSystem::PosixDirectory>,
   void>(std::unique_ptr<Aws::FileSystem::PosixDirectory,
   Aws::Deleter<Aws::FileSystem::PosixDirectory> >&&) */

unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this,
          unique_ptr *param_1)

{
  Directory *pDVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pDVar1 = (Directory *)
           unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
           ::release((unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                   ::get_deleter((unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                                  *)param_1);
  pDVar3 = forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>(ptVar2);
  __uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
  __uniq_ptr_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
            ((__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *
             )this,pDVar1,pDVar3);
  return this;
}
