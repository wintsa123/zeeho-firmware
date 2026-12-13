// 功能：功能未能确认；可见对 IsEmpty、IsExpired 的调用。
// 名称：IsExpiredOrEmpty
// 地址：0x3a521e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::IsExpiredOrEmpty() const */

undefined4 __thiscall Aws::Auth::AWSBearerToken::IsExpiredOrEmpty(AWSBearerToken *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = IsEmpty();
  if ((iVar1 == 0) && (iVar1 = IsExpired(this), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
