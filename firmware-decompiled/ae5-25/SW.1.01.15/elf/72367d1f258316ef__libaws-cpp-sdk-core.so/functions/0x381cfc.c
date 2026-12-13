// 功能：功能未能确认；可见对 Utils::Threading::WriterLockGuard::WriterLockGuard、AWSConfigFileProfileConfigLoader::SetFileName 的调用。
// 名称：ReloadCredentialsFile
// 地址：0x381cfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::ReloadCredentialsFile() */

void __thiscall
Aws::Config::ConfigAndCredentialsCacheManager::ReloadCredentialsFile
          (ConfigAndCredentialsCacheManager *this)

{
  WriterLockGuard aWStack_2c [4];
  ProfileConfigFileAWSCredentialsProvider aPStack_28 [28];

  Utils::Threading::WriterLockGuard::WriterLockGuard(aWStack_2c,(ReaderWriterLock *)this);
  Auth::ProfileConfigFileAWSCredentialsProvider::GetCredentialsProfileFilename_abi_cxx11_
            (aPStack_28);
  AWSConfigFileProfileConfigLoader::SetFileName
            ((AWSConfigFileProfileConfigLoader *)(this + 200),(string *)aPStack_28);
  std::__cxx11::string::~string((string *)aPStack_28);
  AWSProfileConfigLoader::Load((AWSProfileConfigLoader *)(this + 200));
  Utils::Threading::WriterLockGuard::~WriterLockGuard(aWStack_2c);
  return;
}
