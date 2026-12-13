// 功能：功能未能确认；可见对 GetCredentialsProfileFilename_abi_cxx11_、std::__cxx11::string::find_last_of 的调用。
// 名称：GetProfileDirectory[abi:cxx11]
// 地址：0x36b8b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::GetProfileDirectory[abi:cxx11]() */

ProfileConfigFileAWSCredentialsProvider * __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::GetProfileDirectory_abi_cxx11_
          (ProfileConfigFileAWSCredentialsProvider *this)

{
  ProfileConfigFileAWSCredentialsProvider aPStack_24 [24];
  int local_c;

  GetCredentialsProfileFilename_abi_cxx11_(aPStack_24);
  local_c = std::__cxx11::string::find_last_of((char)aPStack_24,0x2f);
  if (local_c == -1) {
    std::__cxx11::string::string((string *)this);
  }
  else {
    std::__cxx11::string::substr((uint)this,(uint)aPStack_24);
  }
  std::__cxx11::string::~string((string *)aPStack_24);
  return this;
}
