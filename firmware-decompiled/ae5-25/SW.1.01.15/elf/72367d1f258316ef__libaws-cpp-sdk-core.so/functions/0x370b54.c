// 功能：功能未能确认；可见对 AWSCredentials::GetExpiration、Utils::DateTime::Now 的调用。
// 名称：ExpiresSoon
// 地址：0x370b54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::ExpiresSoon() const */

bool Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::ExpiresSoon(void)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  DateTime aDStack_30 [8];
  DateTime aDStack_28 [16];
  DateTime aDStack_18 [16];

  AWSCredentials::GetExpiration();
  Utils::DateTime::Now(aDStack_18);
  Utils::DateTime::operator-(aDStack_30,aDStack_28);
  uVar3 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)aDStack_30);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  bVar2 = 4999 < (uint)uVar3;
  return (int)(-(uint)bVar2 - iVar1) < 0 == (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar2));
}
