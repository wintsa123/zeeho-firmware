// 功能：DirectoryTree::Diff：构造结果 map，对源树和目标树分别以写入/对比回调执行深度优先遍历，返回两棵目录树差异的 map。
// 名称：FUN_00342256
// 地址：0x342256
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342256(undefined4 *param_1,undefined4 param_2,DirectoryEntry *param_3)

{
  int iVar1;
  DirectoryEntry *this;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
             ::find((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                     *)*param_1,(string *)(param_3 + 0x18));
  local_c = std::
            map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
            ::end((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                   *)*param_1);
  iVar1 = std::operator!=((_Rb_tree_iterator *)&local_10,(_Rb_tree_iterator *)&local_c);
  if (iVar1 == 0) {
    this = (DirectoryEntry *)
           std::
           map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           ::operator[]((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
                         *)param_1[1],(string *)(param_3 + 0x18));
    Aws::FileSystem::DirectoryEntry::operator=(this,param_3);
  }
  else {
    std::
    map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
    ::erase((string *)*param_1);
  }
  return 1;
}
