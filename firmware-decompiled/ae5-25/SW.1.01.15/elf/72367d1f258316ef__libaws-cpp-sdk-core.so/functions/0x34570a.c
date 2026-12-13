// 功能：功能未能确认。
// 名称：_Destroy<Aws::FileSystem::DirectoryEntry*>
// 地址：0x34570a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::FileSystem::DirectoryEntry*>(Aws::FileSystem::DirectoryEntry*,
   Aws::FileSystem::DirectoryEntry*) */

void std::_Destroy<Aws::FileSystem::DirectoryEntry*>
               (DirectoryEntry *param_1,DirectoryEntry *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::FileSystem::DirectoryEntry*>(param_1,param_2);
  return;
}
