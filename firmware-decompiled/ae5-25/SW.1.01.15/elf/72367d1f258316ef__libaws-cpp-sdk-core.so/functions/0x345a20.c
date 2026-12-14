// 功能：_Destroy_aux<false>::__destroy<DirectoryEntry*>：逐个调用 DirectoryEntry 的析构函数释放 std::string 等成员。
// 名称：__destroy<Aws::FileSystem::DirectoryEntry*>
// 地址：0x345a20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::FileSystem::DirectoryEntry*>(Aws::FileSystem::DirectoryEntry*,
   Aws::FileSystem::DirectoryEntry*) */

void std::_Destroy_aux<false>::__destroy<Aws::FileSystem::DirectoryEntry*>
               (DirectoryEntry *param_1,DirectoryEntry *param_2)

{
  DirectoryEntry *pDVar1;
  DirectoryEntry *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x40) {
    pDVar1 = __addressof<Aws::FileSystem::DirectoryEntry>(local_c);
    _Destroy<Aws::FileSystem::DirectoryEntry>(pDVar1);
  }
  return;
}
