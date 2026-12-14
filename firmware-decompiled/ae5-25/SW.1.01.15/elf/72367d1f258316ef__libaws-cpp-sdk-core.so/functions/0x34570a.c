// 功能：std::_Destroy<DirectoryEntry*>（指针区间重载）：遍历并销毁区间元素，内部直接调用元素析构。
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
