// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、AWSProfileConfigLoader::GetProfiles_abi_cxx11_ 的调用。
// 名称：GetCredentials
// 地址：0x38202a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::GetCredentials(std::__cxx11::string const&) const
    */

string * Aws::Config::ConfigAndCredentialsCacheManager::GetCredentials(string *param_1)

{
  int iVar1;
  AWSCredentials *pAVar2;
  ReaderWriterLock *in_r1;
  string *in_r2;
  undefined4 local_20;
  ReaderLockGuard aRStack_1c [8];
  undefined4 local_14;
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *local_10;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *local_c;

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_1c,in_r1);
  local_c = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             *)AWSProfileConfigLoader::GetProfiles_abi_cxx11_
                         ((AWSProfileConfigLoader *)(in_r1 + 200));
  local_20 = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::find(local_c,in_r2);
  local_10 = (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *)
             &local_20;
  local_14 = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::end(local_c);
  iVar1 = std::operator==(local_10,(_Rb_tree_const_iterator *)&local_14);
  if (iVar1 == 0) {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
            ::operator->(local_10);
    pAVar2 = (AWSCredentials *)Profile::GetCredentials((Profile *)(iVar1 + 0x18));
    Auth::AWSCredentials::AWSCredentials((AWSCredentials *)param_1,pAVar2);
  }
  else {
    Auth::AWSCredentials::AWSCredentials((AWSCredentials *)param_1);
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_1c);
  return param_1;
}
