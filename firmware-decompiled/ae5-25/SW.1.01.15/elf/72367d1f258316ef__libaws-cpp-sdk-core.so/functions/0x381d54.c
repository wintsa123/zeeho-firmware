// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、AWSProfileConfigLoader::GetProfiles_abi_cxx11_ 的调用。
// 名称：HasConfigProfile
// 地址：0x381d54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::HasConfigProfile(std::__cxx11::string const&)
   const */

bool __thiscall
Aws::Config::ConfigAndCredentialsCacheManager::HasConfigProfile
          (ConfigAndCredentialsCacheManager *this,string *param_1)

{
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *this_00;
  int iVar1;
  ReaderLockGuard aRStack_18 [12];

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_18,(ReaderWriterLock *)(this + 0x118));
  this_00 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             *)AWSProfileConfigLoader::GetProfiles_abi_cxx11_
                         ((AWSProfileConfigLoader *)(this + 0x1e0));
  iVar1 = std::
          map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
          ::count(this_00,param_1);
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_18);
  return iVar1 == 1;
}
