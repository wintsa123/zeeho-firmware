// 功能：构造 Directory 对象。
// 名称：Directory
// 地址：0x341e9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Directory::Directory(std::__cxx11::string const&, std::__cxx11::string const&)
    */

Directory * __thiscall
Aws::FileSystem::Directory::Directory(Directory *this,string *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  StringUtils aSStack_70 [24];
  StringUtils aSStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  *(undefined **)this = &DAT_0065d5f0;
  DirectoryEntry::DirectoryEntry((DirectoryEntry *)(this + 8));
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::Trim_abi_cxx11_(aSStack_58,pcVar3);
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::Trim_abi_cxx11_(aSStack_70,pcVar3);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 == '\x01') {
LAB_00341f26:
    bVar1 = false;
  }
  else {
    std::__cxx11::string::length();
    pcVar3 = (char *)std::__cxx11::string::operator[]((uint)aSStack_58);
    if (*pcVar3 != '/') goto LAB_00341f26;
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::string::length();
    std::__cxx11::string::substr((uint)asStack_40,(uint)aSStack_58);
    std::__cxx11::string::operator=((string *)(this + 8),asStack_40);
    std::__cxx11::string::~string(asStack_40);
  }
  else {
    std::__cxx11::string::operator=((string *)(this + 8),(string *)aSStack_58);
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::__cxx11::string::length();
    pcVar3 = (char *)std::__cxx11::string::operator[]((uint)aSStack_70);
    if (*pcVar3 == '/') {
      bVar1 = true;
      goto LAB_00341fb4;
    }
  }
  bVar1 = false;
LAB_00341fb4:
  if (bVar1) {
    std::__cxx11::string::length();
    std::__cxx11::string::substr((uint)asStack_28,(uint)aSStack_70);
    std::__cxx11::string::operator=((string *)(this + 0x20),asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  else {
    std::__cxx11::string::operator=((string *)(this + 0x20),(string *)aSStack_70);
  }
  std::__cxx11::string::~string((string *)aSStack_70);
  std::__cxx11::string::~string((string *)aSStack_58);
  return this;
}
