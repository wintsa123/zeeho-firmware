// 功能：析构 ScopedPrematureExitFile 对象。
// 名称：~ScopedPrematureExitFile
// 地址：0xbde7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ScopedPrematureExitFile::~ScopedPrematureExitFile() */

ScopedPrematureExitFile * __thiscall
testing::internal::ScopedPrematureExitFile::~ScopedPrematureExitFile(ScopedPrematureExitFile *this)

{
  char cVar1;
  char *__filename;
  ostream *poVar2;
  GTestLog aGStack_10 [4];
  int local_c;

  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    __filename = (char *)std::__cxx11::string::c_str();
    local_c = remove(__filename);
    if (local_c != 0) {
      GTestLog::GTestLog(aGStack_10,2,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                         ,0x13a9);
      poVar2 = (ostream *)GTestLog::GetStream();
      poVar2 = std::operator<<(poVar2,"Failed to remove premature exit filepath \"");
      poVar2 = std::operator<<(poVar2,(string *)this);
      poVar2 = std::operator<<(poVar2,"\" with error ");
      std::ostream::operator<<(poVar2,local_c);
      GTestLog::~GTestLog(aGStack_10);
    }
  }
  std::__cxx11::string::~string((string *)this);
  return this;
}
