// 功能：DirectoryTree：比较两个值是否相等。
// 名称：operator==
// 地址：0x3421dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

bool __thiscall Aws::FileSystem::DirectoryTree::operator==(DirectoryTree *this,string *param_1)

{
  bool bVar1;
  bool bVar2;
  DirectoryTree aDStack_14 [8];

  bVar1 = operator_cast_to_bool(this);
  DirectoryTree(aDStack_14,param_1);
  bVar2 = operator_cast_to_bool(aDStack_14);
  ~DirectoryTree(aDStack_14);
  return bVar1 == bVar2;
}
