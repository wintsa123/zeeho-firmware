// 功能：功能未能确认；可见对 DirectoryEntry::operator_cast_to_bool、push 的调用。
// 名称：TraverseBreadthFirst
// 地址：0x3424ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::TraverseBreadthFirst(Aws::FileSystem::Directory&,
   std::function<bool (Aws::FileSystem::DirectoryTree const*, Aws::FileSystem::DirectoryEntry
   const&)> const&) */

void __thiscall
Aws::FileSystem::DirectoryTree::TraverseBreadthFirst
          (DirectoryTree *this,Directory *param_1,function *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  DirectoryEntry *pDVar4;
  int *piVar5;
  type *ptVar6;
  DirectoryEntry aDStack_c8 [48];
  int local_98;
  DirectoryEntry aDStack_88 [68];
  DirectoryEntry aDStack_44 [4];
  queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
  aqStack_40 [40];
  DirectoryEntry *local_18;
  DirectoryEntry *local_14;

  cVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (cVar1 == '\x01') {
    std::
    queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
    ::
    queue<std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>,void>
              (aqStack_40);
    do {
      (**(code **)(*(int *)param_1 + 0xc))(aDStack_88,param_1);
      local_14 = aDStack_88;
      bVar2 = DirectoryEntry::operator_cast_to_bool(local_14);
      if (bVar2) {
        ptVar6 = std::move<Aws::FileSystem::DirectoryEntry&>(local_14);
        std::
        queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
        ::push(aqStack_40,(DirectoryEntry *)ptVar6);
      }
      DirectoryEntry::~DirectoryEntry(aDStack_88);
    } while (bVar2);
    do {
      iVar3 = std::
              queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
              ::size(aqStack_40);
      if (iVar3 == 0) break;
      pDVar4 = (DirectoryEntry *)
               std::
               queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
               ::front();
      DirectoryEntry::DirectoryEntry(aDStack_c8,pDVar4);
      std::
      queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
      ::pop(aqStack_40);
      iVar3 = std::
              function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
              ::operator()((function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
                            *)param_2,this,aDStack_c8);
      if (iVar3 == 0) {
        bVar2 = false;
      }
      else {
        if (local_98 == 3) {
          Directory::Descend(aDStack_44);
          do {
            piVar5 = (int *)std::
                            unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                            ::operator->((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                                          *)aDStack_44);
            (**(code **)(*piVar5 + 0xc))(aDStack_88,piVar5);
            local_18 = aDStack_88;
            bVar2 = DirectoryEntry::operator_cast_to_bool(local_18);
            if (bVar2) {
              ptVar6 = std::move<Aws::FileSystem::DirectoryEntry&>(local_18);
              std::
              queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
              ::push(aqStack_40,(DirectoryEntry *)ptVar6);
            }
            DirectoryEntry::~DirectoryEntry(aDStack_88);
          } while (bVar2);
          std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
          ~unique_ptr((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                       *)aDStack_44);
        }
        bVar2 = true;
      }
      DirectoryEntry::~DirectoryEntry(aDStack_c8);
    } while (bVar2);
    std::
    queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
    ::~queue(aqStack_40);
  }
  return;
}
