// 功能：DirectoryTree::TraverseBreadthFirst 入口：以空字符串为起始路径调用递归广度优先版本逐层遍历目录树。
// 名称：TraverseDepthFirst
// 地址：0x34237e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::TraverseDepthFirst(std::function<bool
   (Aws::FileSystem::DirectoryTree const*, Aws::FileSystem::DirectoryEntry const&)> const&, bool) */

void __thiscall
Aws::FileSystem::DirectoryTree::TraverseDepthFirst
          (DirectoryTree *this,function *param_1,bool param_2)

{
  Directory *pDVar1;
  string *psVar2;
  FileSystem aFStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  pDVar1 = (Directory *)
           std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
           operator*((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                      *)this);
  TraverseDepthFirst(this,pDVar1,param_1,param_2);
  pDVar1 = (Directory *)
           std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
           operator->((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                       *)this);
  psVar2 = (string *)Directory::GetPath_abi_cxx11_(pDVar1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"",aaStack_14);
  OpenDirectory(aFStack_30,psVar2,asStack_2c);
  std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::operator=
            ((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *)this
             ,(unique_ptr *)aFStack_30);
  std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::~unique_ptr
            ((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *)
             aFStack_30);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
