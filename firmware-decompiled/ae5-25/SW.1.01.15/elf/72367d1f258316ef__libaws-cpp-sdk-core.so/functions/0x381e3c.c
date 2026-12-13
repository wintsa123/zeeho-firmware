// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、AWSProfileConfigLoader::GetProfiles_abi_cxx11_ 的调用。
// 名称：GetConfigProfiles[abi:cxx11]
// 地址：0x381e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::GetConfigProfiles[abi:cxx11]() const */

map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
* Aws::Config::ConfigAndCredentialsCacheManager::GetConfigProfiles_abi_cxx11_(void)

{
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *in_r0;
  map *pmVar1;
  int in_r1;
  ReaderLockGuard aRStack_10 [8];

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_10,(ReaderWriterLock *)(in_r1 + 0x118))
  ;
  pmVar1 = (map *)AWSProfileConfigLoader::GetProfiles_abi_cxx11_
                            ((AWSProfileConfigLoader *)(in_r1 + 0x1e0));
  std::
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  ::map(in_r0,pmVar1);
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_10);
  return in_r0;
}
