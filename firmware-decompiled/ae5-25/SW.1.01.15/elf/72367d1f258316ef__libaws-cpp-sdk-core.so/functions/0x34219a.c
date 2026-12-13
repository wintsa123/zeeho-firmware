// 功能：DirectoryTree：比较两个值是否相等。
// 名称：operator==
// 地址：0x34219a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::TEMPNAMEPLACEHOLDERVALUE(Aws::FileSystem::DirectoryTree&) */

bool __thiscall
Aws::FileSystem::DirectoryTree::operator==(DirectoryTree *this,DirectoryTree *param_1)

{
  int iVar1;
  DirectoryTree aDStack_28 [28];

  Diff_abi_cxx11_(aDStack_28);
  iVar1 = std::
          map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          ::size((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                  *)aDStack_28);
  std::
  map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::~map((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          *)aDStack_28);
  return iVar1 == 0;
}
