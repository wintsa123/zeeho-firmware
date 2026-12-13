// 功能：DirectoryEntry：执行赋值操作。
// 名称：operator=
// 地址：0x343528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryEntry::TEMPNAMEPLACEHOLDERVALUE(Aws::FileSystem::DirectoryEntry const&)
    */

DirectoryEntry * __thiscall
Aws::FileSystem::DirectoryEntry::operator=(DirectoryEntry *this,DirectoryEntry *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = uVar1;
  return this;
}
