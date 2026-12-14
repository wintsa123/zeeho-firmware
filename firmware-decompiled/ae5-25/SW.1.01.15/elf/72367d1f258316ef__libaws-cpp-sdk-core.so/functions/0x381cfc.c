// 功能：ConfigAndCredentialsCacheManager 的 ReloadCredentialsFile 实现：重新加载共享凭据文件到凭据缓存，处理解析失败并使旧缓存失效。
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
