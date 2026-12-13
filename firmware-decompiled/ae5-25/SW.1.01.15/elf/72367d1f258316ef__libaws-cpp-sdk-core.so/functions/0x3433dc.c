// 功能：DirectoryEntry：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3433dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryEntry::operator bool() const */

bool __thiscall Aws::FileSystem::DirectoryEntry::operator_cast_to_bool(DirectoryEntry *this)

{
  char cVar1;
  bool bVar2;

  cVar1 = std::__cxx11::string::empty();
  if ((cVar1 == '\x01') || (*(int *)(this + 0x30) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
