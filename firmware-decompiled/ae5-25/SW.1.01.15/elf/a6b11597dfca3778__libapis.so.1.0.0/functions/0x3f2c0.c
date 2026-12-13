// 功能：功能未能确认；可见对 PlatformControl::ChecksumVerified 的调用。
// 名称：ChecksumVerified
// 地址：0x3f2c0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::ChecksumVerified(int) */

void __thiscall PlatformControlPrivate::ChecksumVerified(PlatformControlPrivate *this,int param_1)

{
  this[8] = (PlatformControlPrivate)0x0;
  PlatformControl::ChecksumVerified(*(PlatformControl **)this,param_1);
  return;
}
