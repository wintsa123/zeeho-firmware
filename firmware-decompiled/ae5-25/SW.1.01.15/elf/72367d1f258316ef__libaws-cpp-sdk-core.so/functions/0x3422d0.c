// 功能：DirectoryTree::TraverseDepthFirst 入口：以空字符串为起始路径，调用递归深度优先版本遍历整棵树并回调每个目录项。
// 名称：Diff[abi:cxx11]
// 地址：0x3422d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::Diff[abi:cxx11](Aws::FileSystem::DirectoryTree&) */

DirectoryTree * Aws::FileSystem::DirectoryTree::Diff_abi_cxx11_(DirectoryTree *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  DirectoryTree *in_r1;
  DirectoryTree *in_r2;
  map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  amStack_4c [24];
  DirectoryTree *local_34;
  function afStack_30 [16];
  function afStack_20 [20];

  std::
  map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::map((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
         *)param_1);
  local_34 = param_1;
  std::
  map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::map(amStack_4c);
  FUN_00342884(afStack_30,local_34);
  TraverseDepthFirst(in_r1,afStack_30,false);
  std::function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
  ::~function((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
               *)afStack_30);
  FUN_003428dc(afStack_20,param_1,amStack_4c);
  TraverseDepthFirst(in_r2,afStack_20,false);
  std::function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
  ::~function((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
               *)afStack_20);
  uVar1 = std::
          map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          ::begin(amStack_4c);
  uVar2 = std::
          map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
          ::end(amStack_4c);
  std::
  map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::
  insert<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
            ((map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
              *)param_1,uVar1,uVar2);
  std::
  map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::~map(amStack_4c);
  return param_1;
}
