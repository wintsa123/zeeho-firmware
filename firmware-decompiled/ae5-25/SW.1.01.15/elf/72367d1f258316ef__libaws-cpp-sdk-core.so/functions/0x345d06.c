// 功能：功能未能确认；可见对 DirectoryEntry 的调用。
// 名称：_Destroy<Aws::FileSystem::DirectoryEntry>
// 地址：0x345d06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::FileSystem::DirectoryEntry>(Aws::FileSystem::DirectoryEntry*) */

void std::_Destroy<Aws::FileSystem::DirectoryEntry>(DirectoryEntry *param_1)

{
  Aws::FileSystem::DirectoryEntry::~DirectoryEntry(param_1);
  return;
}
