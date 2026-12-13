// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、std::__shared_ptr::operator_cast_to_bool 的调用。
// 名称：GetAWSCredentials
// 地址：0x36d15c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProviderChain::GetAWSCredentials() */

AWSCredentials * Aws::Auth::AWSCredentialsProviderChain::GetAWSCredentials(void)

{
  bool bVar1;
  char cVar2;
  AWSCredentials *in_r0;
  int *piVar3;
  int in_r1;
  AWSCredentials aAStack_80 [88];
  undefined4 local_28;
  undefined4 local_24;
  ReaderLockGuard aRStack_20 [8];
  __shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_18;
  vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
  *local_14;

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_20,(ReaderWriterLock *)(in_r1 + 0xf0));
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_r1 + 0xe4));
  if (bVar1) {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(in_r1 + 0xe4));
    (**(code **)(*piVar3 + 8))(aAStack_80,piVar3);
    AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_80);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 == '\x01') {
LAB_0036d1e2:
      bVar1 = false;
    }
    else {
      AWSCredentials::GetAWSSecretKey_abi_cxx11_(aAStack_80);
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 == '\x01') goto LAB_0036d1e2;
      bVar1 = true;
    }
    if (bVar1) {
      AWSCredentials::AWSCredentials(in_r0,aAStack_80);
    }
    AWSCredentials::~AWSCredentials(aAStack_80);
    if (bVar1) goto LAB_0036d2e8;
  }
  Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_20);
  local_14 = (vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
              *)(in_r1 + 0xd8);
  local_24 = std::
             vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
             ::begin(local_14);
  local_28 = std::
             vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
             ::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_24,(__normal_iterator *)&local_28), bVar1) {
    local_18 = (__shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                *)__gnu_cxx::
                  __normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                  ::operator*((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                               *)&local_24);
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(local_18);
    (**(code **)(*piVar3 + 8))(aAStack_80,piVar3);
    AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_80);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 == '\x01') {
LAB_0036d2a4:
      bVar1 = false;
    }
    else {
      AWSCredentials::GetAWSSecretKey_abi_cxx11_(aAStack_80);
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 == '\x01') goto LAB_0036d2a4;
      bVar1 = true;
    }
    if (bVar1) {
      std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::operator=
                ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(in_r1 + 0xe4),
                 (shared_ptr *)local_18);
      AWSCredentials::AWSCredentials(in_r0,aAStack_80);
    }
    AWSCredentials::~AWSCredentials(aAStack_80);
    if (bVar1) goto LAB_0036d2e8;
    __gnu_cxx::
    __normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
    ::operator++((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                  *)&local_24);
  }
  AWSCredentials::AWSCredentials(in_r0);
LAB_0036d2e8:
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_20);
  return in_r0;
}
