// 功能：功能未能确认；可见对 read_fd、posix::Read 的调用。
// 名称：ReadAndInterpretStatusByte
// 地址：0xa0c90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::ReadAndInterpretStatusByte() */

void __thiscall testing::internal::DeathTestImpl::ReadAndInterpretStatusByte(DeathTestImpl *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  ostream *poVar4;
  byte local_101;
  GTestLog aGStack_100 [4];
  GTestLog aGStack_fc [4];
  internal aiStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  internal aiStack_34 [24];
  int local_1c;
  int local_18;
  int local_14;

  do {
    iVar1 = read_fd(this);
    local_14 = posix::Read(iVar1,&local_101,1);
    if (local_14 != -1) break;
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  if (local_14 == 0) {
    set_outcome(this,1);
  }
  else if (local_14 == 1) {
    switch(local_101) {
    case 0x49:
      uVar3 = read_fd(this);
      FUN_000a09ec(uVar3);
      break;
    default:
      GTestLog::GTestLog(aGStack_100,3,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-death-test.cc"
                         ,0x1ed);
      poVar4 = (ostream *)GTestLog::GetStream();
      poVar4 = std::operator<<(poVar4,"Death test child process reported ");
      poVar4 = std::operator<<(poVar4,"unexpected status byte (");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(uint)local_101);
      std::operator<<(poVar4,")");
      GTestLog::~GTestLog(aGStack_100);
      break;
    case 0x4c:
      set_outcome(this,2);
      break;
    case 0x52:
      set_outcome(this,3);
      break;
    case 0x54:
      set_outcome(this,4);
    }
  }
  else {
    GTestLog::GTestLog(aGStack_fc,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-death-test.cc"
                       ,0x1f2);
    poVar4 = (ostream *)GTestLog::GetStream();
    poVar4 = std::operator<<(poVar4,"Read from death test child process failed: ");
    GetLastErrnoDescription_abi_cxx11_(aiStack_f8);
    std::operator<<(poVar4,(string *)aiStack_f8);
    std::__cxx11::string::~string((string *)aiStack_f8);
    GTestLog::~GTestLog(aGStack_fc);
  }
LAB_000a0e06:
  do {
    iVar1 = read_fd(this);
    local_18 = posix::Close(iVar1);
    if (local_18 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 == 4) goto LAB_000a0e06;
    }
    if (local_18 == -1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_50,"CHECK failed: File ",aaStack_38);
      std::operator+(asStack_68,(char *)asStack_50);
      std::operator+(asStack_80,(char *)asStack_68);
      local_1c = 0x1f5;
      StreamableToString<int>(aiStack_34,&local_1c);
      std::operator+(asStack_98,asStack_80);
      std::operator+(asStack_b0,(char *)asStack_98);
      std::operator+(asStack_c8,(char *)asStack_b0);
      std::operator+(asStack_e0,(char *)asStack_c8);
      FUN_000a0904(asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c8);
      std::__cxx11::string::~string(asStack_b0);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string((string *)aiStack_34);
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_68);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    }
    iVar1 = AlwaysFalse();
    if (iVar1 == 0) {
      set_read_fd(this,-1);
      return;
    }
  } while( true );
}
