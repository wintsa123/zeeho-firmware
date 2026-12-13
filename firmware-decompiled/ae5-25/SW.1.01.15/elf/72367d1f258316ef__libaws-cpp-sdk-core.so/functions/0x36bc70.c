// 功能：功能未能确认；可见对 RefreshIfExpired、Utils::Threading::ReaderLockGuard::ReaderLockGuard 的调用。
// 名称：GetAWSCredentials
// 地址：0x36bc70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::GetAWSCredentials() */

AWSCredentials * Aws::Auth::ProfileConfigFileAWSCredentialsProvider::GetAWSCredentials(void)

{
  AWSCredentials *in_r0;
  int iVar1;
  AWSCredentials *pAVar2;
  ProfileConfigFileAWSCredentialsProvider *in_r1;
  undefined4 local_1c;
  ReaderLockGuard aRStack_18 [8];
  undefined4 local_10;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *local_c;

  RefreshIfExpired(in_r1);
  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_18,(ReaderWriterLock *)(in_r1 + 8));
  local_c = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             *)Config::AWSProfileConfigLoader::GetProfiles_abi_cxx11_
                         ((AWSProfileConfigLoader *)(in_r1 + 0xf0));
  local_1c = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::find(local_c,(string *)(in_r1 + 0xd8));
  local_10 = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::end(local_c);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_1c,(_Rb_tree_const_iterator *)&local_10)
  ;
  if (iVar1 == 0) {
    AWSCredentials::AWSCredentials(in_r0);
  }
  else {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                          *)&local_1c);
    pAVar2 = (AWSCredentials *)Config::Profile::GetCredentials((Profile *)(iVar1 + 0x18));
    AWSCredentials::AWSCredentials(in_r0,pAVar2);
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_18);
  return in_r0;
}
