// 功能：功能未能确认；可见对 DirectoryTree::DirectoryTree、vector 的调用。
// 名称：GetAllFilePathsInDirectory
// 地址：0x3420a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Directory::GetAllFilePathsInDirectory(std::__cxx11::string const&) */

Directory * __thiscall
Aws::FileSystem::Directory::GetAllFilePathsInDirectory(Directory *this,string *param_1)

{
  DirectoryTree aDStack_1c [4];
  function afStack_18 [16];

  DirectoryTree::DirectoryTree(aDStack_1c,param_1);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  FUN_0034282c(afStack_18,this);
  DirectoryTree::TraverseBreadthFirst(aDStack_1c,afStack_18);
  std::function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
  ::~function((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
               *)afStack_18);
  DirectoryTree::~DirectoryTree(aDStack_1c);
  return this;
}
