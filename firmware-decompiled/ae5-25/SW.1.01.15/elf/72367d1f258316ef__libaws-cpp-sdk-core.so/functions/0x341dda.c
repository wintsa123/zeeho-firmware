// 功能：Directory::Descend：断言目录项不是普通文件，调用 OpenDirectory 打开子目录并返回其 UniquePtr<Directory>。
// 名称：DeepDeleteDirectory
// 地址：0x341dda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DeepDeleteDirectory(char const*) */

char Aws::FileSystem::DeepDeleteDirectory(char *param_1)

{
  bool bVar1;
  char cVar2;
  DirectoryTree aDStack_44 [7];
  char local_3d;
  string asStack_3c [24];
  allocator aaStack_24 [4];
  function afStack_20 [16];

  local_3d = '\x01';
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,param_1,aaStack_24);
  DirectoryTree::DirectoryTree(aDStack_44,asStack_3c);
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  bVar1 = DirectoryTree::operator_cast_to_bool(aDStack_44);
  if (bVar1) {
    FUN_003427d4(afStack_20,&local_3d);
    DirectoryTree::TraverseDepthFirst(aDStack_44,afStack_20,true);
    std::
    function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>::
    ~function((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
               *)afStack_20);
  }
  DirectoryTree::~DirectoryTree(aDStack_44);
  cVar2 = '\0';
  if (bVar1) {
    if (local_3d != '\0') {
      local_3d = RemoveDirectoryIfExists(param_1);
    }
    cVar2 = local_3d;
  }
  return cVar2;
}
