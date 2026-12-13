// 功能：功能未能确认；可见对 Utils::Threading::WriterLockGuard::WriterLockGuard、Auth::GetConfigProfileFilename_abi_cxx11_ 的调用。
// 名称：ReloadConfigFile
// 地址：0x381c9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::ReloadConfigFile() */

void __thiscall
Aws::Config::ConfigAndCredentialsCacheManager::ReloadConfigFile
          (ConfigAndCredentialsCacheManager *this)

{
  WriterLockGuard aWStack_2c [4];
  Auth aAStack_28 [28];

  Utils::Threading::WriterLockGuard::WriterLockGuard(aWStack_2c,(ReaderWriterLock *)(this + 0x118));
  Auth::GetConfigProfileFilename_abi_cxx11_(aAStack_28);
  AWSConfigFileProfileConfigLoader::SetFileName
            ((AWSConfigFileProfileConfigLoader *)(this + 0x1e0),(string *)aAStack_28);
  std::__cxx11::string::~string((string *)aAStack_28);
  AWSProfileConfigLoader::Load((AWSProfileConfigLoader *)(this + 0x1e0));
  Utils::Threading::WriterLockGuard::~WriterLockGuard(aWStack_2c);
  return;
}
