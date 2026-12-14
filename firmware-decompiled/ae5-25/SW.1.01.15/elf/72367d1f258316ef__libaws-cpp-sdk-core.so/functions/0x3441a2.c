// 功能：unique_ptr<Directory, Aws::Deleter> 的 tuple 索引 1 访问器：返回 Aws::Deleter<Directory> 删除器引用。
// 名称：_M_deleter
// 地址：0x3441a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
_M_deleter(__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>
                     ((tuple *)this);
  return ptVar1;
}
