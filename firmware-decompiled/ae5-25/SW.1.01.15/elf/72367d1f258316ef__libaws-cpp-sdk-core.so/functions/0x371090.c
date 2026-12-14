// 功能：SSOBearerTokenProvider 的 GetAWSBearerToken 实现：获取当前 bearer token；缓存为空或临近过期时刷新并返回包含令牌与过期时间的对象。
// 名称：GetAWSBearerToken
// 地址：0x371090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::GetAWSBearerToken() */

AWSBearerToken * Aws::Auth::SSOBearerTokenProvider::GetAWSBearerToken(void)

{
  bool bVar1;
  char cVar2;
  AWSBearerToken *in_r0;
  int iVar3;
  SSOBearerTokenProvider *in_r1;
  ostringstream aoStack_178 [200];
  DateTime aDStack_b0 [16];
  ReaderLockGuard aRStack_a0 [8];
  DateTime aDStack_98 [16];
  duration adStack_88 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_78 [8];
  duration<long_long,std::ratio<1ll,1ll>> adStack_70 [8];
  DateTime aDStack_68 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_58 [8];
  duration<long_long,std::ratio<1ll,1ll>> adStack_50 [12];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_14;

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_a0,(ReaderWriterLock *)(in_r1 + 0x58));
  iVar3 = AWSBearerToken::IsEmpty();
  if (iVar3 != 0) {
    Reload(in_r1);
  }
  cVar2 = AWSBearerToken::IsEmpty();
  if (cVar2 == '\x01') goto LAB_003711b8;
  Utils::DateTime::Now(aDStack_b0);
  AWSBearerToken::GetExpiration();
  std::chrono::duration<long_long,std::ratio<1ll,1ll>>::duration<unsigned_int,void>
            (adStack_70,&REFRESH_WINDOW_BEFORE_EXPIRATION_S);
  std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::
  duration<long_long,std::ratio<1ll,1ll>,void>(adStack_78,adStack_70);
  Utils::DateTime::operator-(aDStack_98,adStack_88);
  iVar3 = Utils::DateTime::operator>=(aDStack_b0,aDStack_98);
  if (iVar3 == 0) {
LAB_003711a0:
    bVar1 = false;
  }
  else {
    std::chrono::duration<long_long,std::ratio<1ll,1ll>>::duration<unsigned_int,void>
              (adStack_50,&REFRESH_ATTEMPT_INTERVAL_S);
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::
    duration<long_long,std::ratio<1ll,1ll>,void>(adStack_58,adStack_50);
    Utils::DateTime::operator+(aDStack_68,in_r1 + 0x48);
    iVar3 = Utils::DateTime::operator<(aDStack_68,aDStack_b0);
    if (iVar3 == 0) goto LAB_003711a0;
    bVar1 = true;
  }
  if (bVar1) {
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_a0);
    RefreshFromSso(in_r1);
  }
LAB_003711b8:
  iVar3 = AWSBearerToken::IsExpiredOrEmpty((AWSBearerToken *)(in_r1 + 0x20));
  if (iVar3 == 0) {
    AWSBearerToken::AWSBearerToken(in_r0,(AWSBearerToken *)(in_r1 + 0x20));
  }
  else {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_178);
      std::operator<<((ostream *)aoStack_178,"SSOBearerTokenProvider is unable to provide a token");
      (**(code **)(*local_14 + 0x14))(local_14,2,"SSOBearerTokenProvider",aoStack_178);
      std::__cxx11::ostringstream::~ostringstream(aoStack_178);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"",aaStack_2c);
    Utils::DateTime::DateTime((DateTime *)&local_28,0.0);
    AWSBearerToken::AWSBearerToken(in_r0,asStack_44,local_28,uStack_24,local_20,uStack_1c);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_a0);
  return in_r0;
}
