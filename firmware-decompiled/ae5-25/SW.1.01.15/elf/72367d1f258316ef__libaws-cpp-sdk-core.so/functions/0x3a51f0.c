// 功能：判断 Bearer 令牌是否过期：比较令牌过期时间与当前时间，过期时间不晚于当前时间即返回真。
// 名称：IsExpired
// 地址：0x3a51f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::IsExpired() const */

undefined4 __thiscall Aws::Auth::AWSBearerToken::IsExpired(AWSBearerToken *this)

{
  undefined4 uVar1;
  DateTime aDStack_20 [20];

  Utils::DateTime::Now(aDStack_20);
  uVar1 = Utils::DateTime::operator<=((DateTime *)(this + 0x18),aDStack_20);
  return uVar1;
}
