// 功能：构造 DirectoryTree 对象。
// 名称：DirectoryTree
// 地址：0x3420fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::DirectoryTree(std::__cxx11::string const&) */

DirectoryTree * __thiscall
Aws::FileSystem::DirectoryTree::DirectoryTree(DirectoryTree *this,string *param_1)

{
  FileSystem aFStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
  unique_ptr<Aws::Deleter<Aws::FileSystem::Directory>,void>
            ((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *)this
            );
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"",aaStack_14);
  OpenDirectory(aFStack_30,param_1,asStack_2c);
  std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::operator=
            ((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *)this
             ,(unique_ptr *)aFStack_30);
  std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::~unique_ptr
            ((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *)
             aFStack_30);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
