// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、AWSProfileConfigLoader::GetProfiles_abi_cxx11_ 的调用。
// 名称：GetConfig
// 地址：0x381e82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::GetConfig(std::__cxx11::string const&,
   std::__cxx11::string const&) const */

ConfigAndCredentialsCacheManager * __thiscall
Aws::Config::ConfigAndCredentialsCacheManager::GetConfig
          (ConfigAndCredentialsCacheManager *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 local_20;
  ReaderLockGuard aRStack_1c [8];
  undefined4 local_14;
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *local_10;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *local_c;

  Utils::Threading::ReaderLockGuard::ReaderLockGuard
            (aRStack_1c,(ReaderWriterLock *)(param_1 + 0x118));
  local_c = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             *)AWSProfileConfigLoader::GetProfiles_abi_cxx11_
                         ((AWSProfileConfigLoader *)(param_1 + 0x1e0));
  local_20 = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::find(local_c,param_2);
  local_10 = (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *)
             &local_20;
  local_14 = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::end(local_c);
  iVar1 = std::operator==(local_10,(_Rb_tree_const_iterator *)&local_14);
  if (iVar1 == 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::
    operator->(local_10);
    Profile::GetValue((string *)this);
  }
  else {
    std::__cxx11::string::string((string *)this);
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_1c);
  return this;
}
