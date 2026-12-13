// 功能：析构 DirectoryTree 对象。
// 名称：~DirectoryTree
// 地址：0x34346a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::~DirectoryTree() */

DirectoryTree * __thiscall Aws::FileSystem::DirectoryTree::~DirectoryTree(DirectoryTree *this)

{
  std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::~unique_ptr
            ((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *)this
            );
  return this;
}
