// 功能：功能未能确认；可见对 DirectoryEntry::DirectoryEntry、std::__cxx11::stringstream::stringstream 的调用。
// 名称：ParseFileInfo
// 地址：0x3ac160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::PosixDirectory::ParseFileInfo(dirent*, bool) */

dirent * Aws::FileSystem::PosixDirectory::ParseFileInfo(dirent *param_1,bool param_2)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int in_r2;
  char in_r3;
  stringstream asStack_1a0 [8];
  ostream aoStack_198 [200];
  undefined1 auStack_d0 [16];
  uint local_c0;
  int local_a4;
  string asStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  uVar6 = (uint)param_2;
  DirectoryEntry::DirectoryEntry((DirectoryEntry *)param_1);
  if (in_r3 == '\0') {
    std::__cxx11::string::operator=((string *)param_1,(string *)(uVar6 + 8));
    std::__cxx11::string::operator=((string *)(param_1->d_name + 0xd),(string *)(uVar6 + 0x20));
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_1a0);
    poVar2 = std::operator<<(aoStack_198,(string *)(uVar6 + 8));
    poVar2 = std::operator<<(poVar2,'/');
    std::operator<<(poVar2,(char *)(in_r2 + 0xb));
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=((string *)param_1,asStack_74);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"",aaStack_44);
    std::__cxx11::stringstream::str((string *)asStack_1a0);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      poVar2 = std::operator<<(aoStack_198,(string *)(uVar6 + 0x20));
      poVar2 = std::operator<<(poVar2,'/');
      std::operator<<(poVar2,(char *)(in_r2 + 0xb));
    }
    else {
      std::operator<<(aoStack_198,(char *)(in_r2 + 0xb));
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=((string *)(param_1->d_name + 0xd),asStack_40);
    std::__cxx11::string::~string(asStack_40);
    std::__cxx11::stringstream::~stringstream(asStack_1a0);
  }
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_1a0);
    poVar2 = std::operator<<((ostream *)asStack_1a0,"Calling stat on path ");
    std::operator<<(poVar2,(string *)param_1);
    (**(code **)(*local_14 + 0x14))(local_14,6,DAT_006717d8,asStack_1a0);
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_1a0);
  }
  memset(auStack_d0,0,0x58);
  uVar4 = std::__cxx11::string::c_str();
  iVar3 = FUN_0057a6d8(uVar4,auStack_d0);
  if (iVar3 == 0) {
    if ((local_c0 & 0xf000) == 0x4000) {
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_1a0);
        std::operator<<((ostream *)asStack_1a0,"type directory detected");
        (**(code **)(*local_24 + 0x14))(local_24,5,DAT_006717d8,asStack_1a0);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_1a0);
      }
      param_1->d_name[0x25] = '\x03';
      param_1->d_name[0x26] = '\0';
      param_1->d_name[0x27] = '\0';
      param_1->d_name[0x28] = '\0';
    }
    else if ((local_c0 & 0xf000) == 0xa000) {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_1a0);
        std::operator<<((ostream *)asStack_1a0,"type symlink detected");
        (**(code **)(*local_20 + 0x14))(local_20,5,DAT_006717d8,asStack_1a0);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_1a0);
      }
      param_1->d_name[0x25] = '\x02';
      param_1->d_name[0x26] = '\0';
      param_1->d_name[0x27] = '\0';
      param_1->d_name[0x28] = '\0';
    }
    else if ((local_c0 & 0xf000) == 0x8000) {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_1a0);
        std::operator<<((ostream *)asStack_1a0,"type file detected");
        (**(code **)(*local_1c + 0x14))(local_1c,5,DAT_006717d8,asStack_1a0);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_1a0);
      }
      param_1->d_name[0x25] = '\x01';
      param_1->d_name[0x26] = '\0';
      param_1->d_name[0x27] = '\0';
      param_1->d_name[0x28] = '\0';
    }
    *(int *)(param_1->d_name + 0x2d) = local_a4;
    *(int *)(param_1->d_name + 0x31) = local_a4 >> 0x1f;
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_1a0);
      poVar2 = std::operator<<((ostream *)asStack_1a0,"file size detected as ");
      std::ostream::operator<<(poVar2,*(longlong *)(param_1->d_name + 0x2d));
      (**(code **)(*local_28 + 0x14))(local_28,5,DAT_006717d8,asStack_1a0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_1a0);
    }
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_1a0);
      poVar2 = std::operator<<((ostream *)asStack_1a0,"Failed to stat file path ");
      poVar2 = std::operator<<(poVar2,(string *)param_1);
      poVar2 = std::operator<<(poVar2," with error code ");
      piVar5 = __errno_location();
      std::ostream::operator<<(poVar2,*piVar5);
      (**(code **)(*local_18 + 0x14))(local_18,2,DAT_006717d8,asStack_1a0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_1a0);
    }
  }
  return param_1;
}
