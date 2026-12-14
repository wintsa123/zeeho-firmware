// 功能：std::_Destroy<DirectoryEntry> 单对象版本：调用该 DirectoryEntry 的析构函数清理其字符串等成员。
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
