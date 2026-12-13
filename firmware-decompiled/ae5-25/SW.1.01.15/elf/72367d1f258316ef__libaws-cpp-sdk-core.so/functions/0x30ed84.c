// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<Aws::FileSystem::DirectoryEntry*>
// 地址：0x30ed84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<Aws::FileSystem::DirectoryEntry*>
               (DirectoryEntry *param_1,DirectoryEntry *param_2)

{
  _Destroy<Aws::FileSystem::DirectoryEntry*>(param_1,param_2);
  return;
}
