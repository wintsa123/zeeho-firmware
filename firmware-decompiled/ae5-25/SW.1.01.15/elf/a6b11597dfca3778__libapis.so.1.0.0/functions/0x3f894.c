// 功能：PlatformControl：读取 SDKVer。
// 名称：getSDKVer
// 地址：0x3f894
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::getSDKVer(QString const&) */

PlatformControl * __thiscall PlatformControl::getSDKVer(PlatformControl *this,QString *param_1)

{
  PlatformControlPrivate::getSDKVer((PlatformControlPrivate *)this,*(QString **)(param_1 + 8));
  return this;
}
