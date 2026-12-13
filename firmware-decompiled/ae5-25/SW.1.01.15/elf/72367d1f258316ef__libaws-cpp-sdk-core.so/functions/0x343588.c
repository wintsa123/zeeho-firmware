// 功能：构造 DirectoryEntry 对象。
// 名称：DirectoryEntry
// 地址：0x343588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryEntry::DirectoryEntry(Aws::FileSystem::DirectoryEntry const&) */

DirectoryEntry * __thiscall
Aws::FileSystem::DirectoryEntry::DirectoryEntry(DirectoryEntry *this,DirectoryEntry *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = uVar1;
  return this;
}
