// 功能：构造 ProfileConfigFileAWSCredentialsProvider 对象。
// 名称：ProfileConfigFileAWSCredentialsProvider
// 地址：0x36baa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::ProfileConfigFileAWSCredentialsProvider(char
   const*, long) */

ProfileConfigFileAWSCredentialsProvider * __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::ProfileConfigFileAWSCredentialsProvider
          (ProfileConfigFileAWSCredentialsProvider *this,char *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_128 [200];
  allocator aaStack_60 [4];
  ProfileConfigFileAWSCredentialsProvider aPStack_5c [24];
  ProfileConfigFileAWSCredentialsProvider aPStack_44 [24];
  Auth aAStack_2c [24];
  int *local_14;

  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__ProfileConfigFileAWSCredentialsProvider_0065ed80;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0xd8),param_1,aaStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  GetCredentialsProfileFilename_abi_cxx11_(aPStack_5c);
  Config::AWSConfigFileProfileConfigLoader::AWSConfigFileProfileConfigLoader
            ((AWSConfigFileProfileConfigLoader *)(this + 0xf0),(string *)aPStack_5c,false);
  std::__cxx11::string::~string((string *)aPStack_5c);
  *(long *)(this + 0x140) = param_2;
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_128);
    poVar3 = std::operator<<((ostream *)aoStack_128,"Setting provider to read credentials from ");
    GetCredentialsProfileFilename_abi_cxx11_(aPStack_44);
    poVar3 = std::operator<<(poVar3,(string *)aPStack_44);
    poVar3 = std::operator<<(poVar3," for credentials file");
    poVar3 = std::operator<<(poVar3," and ");
    GetConfigProfileFilename_abi_cxx11_(aAStack_2c);
    poVar3 = std::operator<<(poVar3,(string *)aAStack_2c);
    poVar3 = std::operator<<(poVar3," for the config file ");
    poVar3 = std::operator<<(poVar3,", for use with profile ");
    std::operator<<(poVar3,(string *)(this + 0xd8));
    std::__cxx11::string::~string((string *)aAStack_2c);
    std::__cxx11::string::~string((string *)aPStack_44);
    (**(code **)(*local_14 + 0x14))(local_14,4,DAT_00671668,aoStack_128);
    std::__cxx11::ostringstream::~ostringstream(aoStack_128);
  }
  return this;
}
