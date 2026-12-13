// 功能：构造 ConfigAndCredentialsCacheManager 对象。
// 名称：ConfigAndCredentialsCacheManager
// 地址：0x381c1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::ConfigAndCredentialsCacheManager() */

ConfigAndCredentialsCacheManager * __thiscall
Aws::Config::ConfigAndCredentialsCacheManager::ConfigAndCredentialsCacheManager
          (ConfigAndCredentialsCacheManager *this)

{
  ProfileConfigFileAWSCredentialsProvider aPStack_40 [24];
  Auth aAStack_28 [28];

  Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)this);
  Auth::ProfileConfigFileAWSCredentialsProvider::GetCredentialsProfileFilename_abi_cxx11_
            (aPStack_40);
  AWSConfigFileProfileConfigLoader::AWSConfigFileProfileConfigLoader
            ((AWSConfigFileProfileConfigLoader *)(this + 200),(string *)aPStack_40,false);
  std::__cxx11::string::~string((string *)aPStack_40);
  Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)(this + 0x118));
  Auth::GetConfigProfileFilename_abi_cxx11_(aAStack_28);
  AWSConfigFileProfileConfigLoader::AWSConfigFileProfileConfigLoader
            ((AWSConfigFileProfileConfigLoader *)(this + 0x1e0),(string *)aAStack_28,true);
  std::__cxx11::string::~string((string *)aAStack_28);
  ReloadCredentialsFile(this);
  ReloadConfigFile(this);
  return this;
}
