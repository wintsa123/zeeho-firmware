// 功能：恢复被重定向的文件描述符，关闭临时文件并读取其中捕获的内容返回。
// 名称：GetCapturedString[abi:cxx11]
// 地址：0xbd248
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CapturedStream::GetCapturedString[abi:cxx11]() */

internal * testing::internal::CapturedStream::GetCapturedString_abi_cxx11_(void)

{
  internal *in_r0;
  char *pcVar1;
  ostream *poVar2;
  int *in_r1;
  GTestLog aGStack_10 [4];
  _IO_FILE *local_c;

  if (in_r1[1] != -1) {
    fflush((FILE *)0x0);
    dup2(in_r1[1],*in_r1);
    close(in_r1[1]);
    in_r1[1] = -1;
  }
  pcVar1 = (char *)std::__cxx11::string::c_str();
  local_c = (_IO_FILE *)posix::FOpen(pcVar1,"r");
  if (local_c == (_IO_FILE *)0x0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-port.cc"
                       ,0x468);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Failed to open tmp file ");
    poVar2 = std::operator<<(poVar2,(string *)(in_r1 + 2));
    std::operator<<(poVar2," for capturing stream.");
    GTestLog::~GTestLog(aGStack_10);
  }
  ReadEntireFile_abi_cxx11_(in_r0,local_c);
  posix::FClose(local_c);
  return in_r0;
}
