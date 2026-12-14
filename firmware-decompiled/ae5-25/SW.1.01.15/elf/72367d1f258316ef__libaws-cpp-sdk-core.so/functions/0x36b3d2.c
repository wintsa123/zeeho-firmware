// 功能：AWSCredentialsProvider 的 IsTimeToRefresh 实现：比较当前时间与上次刷新时间及刷新周期，判断是否已到重新加载凭据的时机。
// 名称：IsTimeToRefresh
// 地址：0x36b3d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProvider::IsTimeToRefresh(long) */

bool __thiscall
Aws::Auth::AWSCredentialsProvider::IsTimeToRefresh(AWSCredentialsProvider *this,long param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  DateTime aDStack_18 [16];

  Utils::DateTime::Now(aDStack_18);
  lVar4 = Utils::DateTime::Millis();
  iVar2 = (int)((ulonglong)(lVar4 - *(longlong *)(this + 0xd0)) >> 0x20);
  iVar1 = param_1 >> 0x1f;
  bVar3 = (uint)param_1 < (uint)(lVar4 - *(longlong *)(this + 0xd0));
  return (int)((iVar1 - iVar2) - (uint)bVar3) < 0 !=
         (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar3));
}
