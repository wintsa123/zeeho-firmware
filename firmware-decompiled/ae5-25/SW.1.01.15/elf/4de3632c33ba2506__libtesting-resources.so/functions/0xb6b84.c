// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、testing::internal::posix::FOpen 的调用。
// 名称：FUN_000b6b84
// 地址：0xb6b84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b6b84(void)

{
  char cVar1;
  char *pcVar2;
  ostream *poVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_40 [12];
  internal aiStack_34 [24];
  GTestLog aGStack_1c [4];
  _IO_FILE *local_18;
  uint local_14;

  pcVar2 = (char *)std::__cxx11::string::c_str();
  local_18 = (_IO_FILE *)testing::internal::posix::FOpen(pcVar2,"r");
  if (local_18 == (_IO_FILE *)0x0) {
    testing::internal::GTestLog::GTestLog
              (aGStack_1c,3,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
               ,0x19a2);
    poVar3 = (ostream *)testing::internal::GTestLog::GetStream();
    poVar3 = std::operator<<(poVar3,"Unable to open file \"");
    poVar3 = std::operator<<(poVar3,(string *)testing::FLAGS_gtest_flagfile_abi_cxx11_);
    std::operator<<(poVar3,"\"");
    testing::internal::GTestLog::~GTestLog(aGStack_1c);
  }
  testing::internal::ReadEntireFile_abi_cxx11_(aiStack_34,local_18);
  testing::internal::posix::FClose(local_18);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_40);
  testing::internal::SplitString((string *)aiStack_34,'\n',(vector *)avStack_40);
  local_14 = 0;
  while (uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                           (avStack_40), local_14 < uVar4) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
              (avStack_40,local_14);
    iVar5 = std::__cxx11::string::empty();
    if (iVar5 == 0) {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                (avStack_40,local_14);
      uVar6 = std::__cxx11::string::c_str();
      cVar1 = FUN_000b65f8(uVar6);
      if (cVar1 != '\x01') {
        testing::internal::g_help_flag = 1;
      }
    }
    local_14 = local_14 + 1;
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_40);
  std::__cxx11::string::~string((string *)aiStack_34);
  return;
}
