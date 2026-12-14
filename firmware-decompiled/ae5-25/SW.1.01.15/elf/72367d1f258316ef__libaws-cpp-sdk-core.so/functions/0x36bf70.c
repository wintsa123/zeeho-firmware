// 功能：在共享锁下读取 InstanceProfile 配置加载器中当前 profile 的凭据，并按过期状态先触发刷新，返回 EC2/ECS 实例元数据提供的 AWSCredentials。
// 名称：GetAWSCredentials
// 地址：0x36bf70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::InstanceProfileCredentialsProvider::GetAWSCredentials() */

AWSCredentials * Aws::Auth::InstanceProfileCredentialsProvider::GetAWSCredentials(void)

{
  bool bVar1;
  AWSCredentials *in_r0;
  AWSProfileConfigLoader *this;
  int iVar2;
  AWSCredentials *pAVar3;
  InstanceProfileCredentialsProvider *in_r1;
  ostringstream aoStack_10c [200];
  undefined4 local_44;
  ReaderLockGuard aRStack_40 [8];
  string asStack_38 [24];
  allocator aaStack_20 [4];
  undefined4 local_1c;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *local_18;
  int *local_14;

  RefreshIfExpired(in_r1);
  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_40,(ReaderWriterLock *)(in_r1 + 8));
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_r1 + 0xd8));
  if (bVar1) {
    this = (AWSProfileConfigLoader *)
           std::
           __shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(in_r1 + 0xd8));
    local_18 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                *)Config::AWSProfileConfigLoader::GetProfiles_abi_cxx11_(this);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_38,"InstanceProfile",aaStack_20);
    local_44 = std::
               map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
               ::find(local_18,asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    local_1c = std::
               map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
               ::end(local_18);
    iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_44,
                            (_Rb_tree_const_iterator *)&local_1c);
    if (iVar2 != 0) {
      iVar2 = std::
              _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::
              operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                          *)&local_44);
      pAVar3 = (AWSCredentials *)Config::Profile::GetCredentials((Profile *)(iVar2 + 0x18));
      AWSCredentials::AWSCredentials(in_r0,pAVar3);
      goto LAB_0036c0c6;
    }
  }
  else {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_10c);
      std::operator<<((ostream *)aoStack_10c,"EC2 Metadata config loader is a nullptr");
      (**(code **)(*local_14 + 0x14))(local_14,2,DAT_0067166c,aoStack_10c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_10c);
    }
  }
  AWSCredentials::AWSCredentials(in_r0);
LAB_0036c0c6:
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_40);
  return in_r0;
}
