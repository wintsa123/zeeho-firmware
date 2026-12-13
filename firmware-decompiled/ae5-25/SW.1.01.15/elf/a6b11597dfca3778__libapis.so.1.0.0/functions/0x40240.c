// 功能：PlatformControl：读取 PlatformMacName。
// 名称：getPlatformMacName
// 地址：0x40240
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::getPlatformMacName() */

PlatformControl * __thiscall PlatformControl::getPlatformMacName(PlatformControl *this)

{
  PlatformControlPrivate::getPlatformMacName();
  return this;
}
