// 功能：功能未能确认；可见对 Utils::DateTime::Now 的调用。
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
