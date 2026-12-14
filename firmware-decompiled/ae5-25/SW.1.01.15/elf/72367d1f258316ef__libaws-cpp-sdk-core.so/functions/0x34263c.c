// 功能：为 DeepCopyDirectory 的 std::function<bool(const DirectoryTree*, const DirectoryEntry&)> 构造包装：初始化 _Function_base，保存回调指针与管理函数表。
// 名称：TraverseDepthFirst
// 地址：0x34263c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::TraverseDepthFirst(Aws::FileSystem::Directory&,
   std::function<bool (Aws::FileSystem::DirectoryTree const*, Aws::FileSystem::DirectoryEntry
   const&)> const&, bool) */

byte __thiscall
Aws::FileSystem::DirectoryTree::TraverseDepthFirst
          (DirectoryTree *this,Directory *param_1,function *param_2,bool param_3)

{
  char cVar1;
  bool bVar2;
  DirectoryEntry *this_00;
  Directory *pDVar3;
  byte bVar4;
  DirectoryEntry aDStack_9c [4];
  DirectoryEntry aDStack_98 [48];
  int local_68;
  DirectoryEntry aDStack_58 [71];
  byte local_11;

  cVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (cVar1 == '\x01') {
    local_11 = 0;
    DirectoryEntry::DirectoryEntry(aDStack_98);
    do {
      (**(code **)(*(int *)param_1 + 0xc))(aDStack_58,param_1);
      this_00 = (DirectoryEntry *)DirectoryEntry::operator=(aDStack_98,aDStack_58);
      bVar2 = DirectoryEntry::operator_cast_to_bool(this_00);
      if ((bVar2) && (local_11 != 1)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      DirectoryEntry::~DirectoryEntry(aDStack_58);
      if (!bVar2) {
        bVar4 = local_11 ^ 1;
        goto LAB_00342766;
      }
      if ((!param_3) &&
         (cVar1 = std::
                  function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
                  ::operator()((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
                                *)param_2,this,aDStack_98), cVar1 != '\x01')) {
        bVar4 = 0;
        goto LAB_00342766;
      }
      if (local_68 == 3) {
        Directory::Descend(aDStack_9c);
        pDVar3 = (Directory *)
                 std::
                 unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
                 operator*((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                            *)aDStack_9c);
        local_11 = TraverseDepthFirst(this,pDVar3,param_2,param_3);
        local_11 = local_11 ^ 1;
        std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
        ~unique_ptr((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                     *)aDStack_9c);
      }
    } while ((!param_3) ||
            (cVar1 = std::
                     function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
                     ::operator()((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
                                   *)param_2,this,aDStack_98), cVar1 == '\x01'));
    bVar4 = 0;
LAB_00342766:
    DirectoryEntry::~DirectoryEntry(aDStack_98);
  }
  else {
    bVar4 = 1;
  }
  return bVar4;
}
