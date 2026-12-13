// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：RefreshIfExpired
// 地址：0x36c344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::InstanceProfileCredentialsProvider::RefreshIfExpired() */

void __thiscall
Aws::Auth::InstanceProfileCredentialsProvider::RefreshIfExpired
          (InstanceProfileCredentialsProvider *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  AWSProfileConfigLoader *pAVar4;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *pmVar5;
  AWSCredentials *pAVar6;
  ostringstream aoStack_160 [200];
  AWSCredentials aAStack_98 [88];
  undefined4 local_40;
  ReaderLockGuard aRStack_3c [8];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  undefined4 local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_160);
    std::operator<<((ostream *)aoStack_160,"Checking if latest credential pull has expired.");
    (**(code **)(*local_14 + 0x14))(local_14,5,DAT_0067166c,aoStack_160);
    std::__cxx11::ostringstream::~ostringstream(aoStack_160);
  }
  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_3c,(ReaderWriterLock *)(this + 8));
  pAVar4 = (AWSProfileConfigLoader *)
           std::
           __shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xd8));
  pmVar5 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
            *)Config::AWSProfileConfigLoader::GetProfiles_abi_cxx11_(pAVar4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_34,"InstanceProfile",aaStack_1c);
  local_40 = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::find(pmVar5,asStack_34);
  std::__cxx11::string::~string(asStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  AWSCredentials::AWSCredentials(aAStack_98);
  pAVar4 = (AWSProfileConfigLoader *)
           std::
           __shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xd8));
  pmVar5 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
            *)Config::AWSProfileConfigLoader::GetProfiles_abi_cxx11_(pAVar4);
  local_18 = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::end(pmVar5);
  iVar3 = std::operator!=((_Rb_tree_const_iterator *)&local_40,(_Rb_tree_const_iterator *)&local_18)
  ;
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                          *)&local_40);
    pAVar6 = (AWSCredentials *)Config::Profile::GetCredentials((Profile *)(iVar3 + 0x18));
    AWSCredentials::operator=(aAStack_98,pAVar6);
    cVar2 = AWSCredentials::IsEmpty();
    if (((cVar2 == '\x01') ||
        (cVar2 = (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(this + 0xe0)),
        cVar2 == '\x01')) || (cVar2 = ExpiresSoon(this), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) goto LAB_0036c566;
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_3c);
    cVar2 = AWSCredentials::IsEmpty();
    if (((cVar2 == '\x01') ||
        (cVar2 = (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(this + 0xe0)),
        cVar2 == '\x01')) || (cVar2 = ExpiresSoon(this), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) goto LAB_0036c566;
  }
  (**(code **)(*(int *)this + 0x10))(this);
LAB_0036c566:
  AWSCredentials::~AWSCredentials(aAStack_98);
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_3c);
  return;
}
