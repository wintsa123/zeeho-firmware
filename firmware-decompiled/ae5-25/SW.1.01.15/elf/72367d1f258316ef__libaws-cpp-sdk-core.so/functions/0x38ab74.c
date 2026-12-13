// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：GetHomeDirectory[abi:cxx11]
// 地址：0x38ab74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::GetHomeDirectory[abi:cxx11]() */

FileSystem * __thiscall Aws::FileSystem::GetHomeDirectory_abi_cxx11_(FileSystem *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  __uid_t __uid;
  char *pcVar5;
  ostringstream aoStack_112c [200];
  ostringstream aoStack_1064 [4096];
  passwd *local_64;
  passwd pStack_60;
  Environment aEStack_44 [24];
  allocator aaStack_2c [4];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1064);
    poVar4 = std::operator<<((ostream *)aoStack_1064,"Checking ");
    poVar4 = std::operator<<(poVar4,DAT_006717dc);
    std::operator<<(poVar4," for the home directory.");
    (**(code **)(*local_14 + 0x14))(local_14,6,DAT_006717d8,aoStack_1064);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1064);
  }
  Environment::GetEnv_abi_cxx11_(aEStack_44,DAT_006717dc);
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1064);
    poVar4 = std::operator<<((ostream *)aoStack_1064,"Environment value for variable ");
    poVar4 = std::operator<<(poVar4,DAT_006717dc);
    poVar4 = std::operator<<(poVar4," is ");
    std::operator<<(poVar4,(string *)aEStack_44);
    (**(code **)(*local_18 + 0x14))(local_18,5,DAT_006717d8,aoStack_1064);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1064);
  }
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 != 0) {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1064);
      std::operator<<((ostream *)aoStack_1064,
                      "Home dir not stored in environment, trying to fetch manually from the OS.");
      (**(code **)(*local_1c + 0x14))(local_1c,3,DAT_006717d8,aoStack_1064);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1064);
    }
    local_64 = (passwd *)0x0;
    __uid = getuid();
    getpwuid_r(__uid,&pStack_60,(char *)aoStack_1064,0x1000,&local_64);
    if ((local_64 != (passwd *)0x0) && (local_64->pw_dir != (char *)0x0)) {
      std::__cxx11::string::operator=((string *)aEStack_44,local_64->pw_dir);
    }
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_112c);
      poVar4 = std::operator<<((ostream *)aoStack_112c,"Pulled ");
      poVar4 = std::operator<<(poVar4,(string *)aEStack_44);
      std::operator<<(poVar4," as home directory from the OS.");
      (**(code **)(*local_20 + 0x14))(local_20,4,DAT_006717d8,aoStack_112c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_112c);
    }
  }
  iVar3 = std::__cxx11::string::size();
  if (iVar3 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"",aaStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  else {
    pcVar5 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::Trim_abi_cxx11_((StringUtils *)this,pcVar5);
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::__cxx11::string::length();
    pcVar5 = (char *)std::__cxx11::string::at((uint)this);
    if (*pcVar5 != '/') {
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1064);
        poVar4 = std::operator<<((ostream *)aoStack_1064,"Home directory is missing the final ");
        poVar4 = std::operator<<(poVar4,'/');
        std::operator<<(poVar4," appending one to normalize");
        (**(code **)(*local_24 + 0x14))(local_24,5,DAT_006717d8,aoStack_1064);
        std::__cxx11::ostringstream::~ostringstream(aoStack_1064);
      }
      std::__cxx11::string::operator+=((string *)this,'/');
    }
  }
  local_28 = (int *)Utils::Logging::GetLogSystem();
  if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1064);
    poVar4 = std::operator<<((ostream *)aoStack_1064,"Final Home Directory is ");
    std::operator<<(poVar4,(string *)this);
    (**(code **)(*local_28 + 0x14))(local_28,5,DAT_006717d8,aoStack_1064);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1064);
  }
  std::__cxx11::string::~string((string *)aEStack_44);
  return this;
}
