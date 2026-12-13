// 功能：Directory：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x34340e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Directory::operator bool() const */

bool __thiscall Aws::FileSystem::Directory::operator_cast_to_bool(Directory *this)

{
  bool bVar1;

  bVar1 = DirectoryEntry::operator_cast_to_bool((DirectoryEntry *)(this + 8));
  return bVar1;
}
