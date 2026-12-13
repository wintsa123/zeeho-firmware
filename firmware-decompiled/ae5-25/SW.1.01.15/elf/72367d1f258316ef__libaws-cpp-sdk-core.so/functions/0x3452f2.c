// 功能：功能未能确认。
// 名称：_Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
// 地址：0x3452f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::FileSystem::DirectoryEntry*,
   Aws::FileSystem::DirectoryEntry>(Aws::FileSystem::DirectoryEntry*,
   Aws::FileSystem::DirectoryEntry*, std::allocator<Aws::FileSystem::DirectoryEntry>&) */

void std::_Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
               (DirectoryEntry *param_1,DirectoryEntry *param_2,allocator *param_3)

{
  _Destroy<Aws::FileSystem::DirectoryEntry*>(param_1,param_2);
  return;
}
