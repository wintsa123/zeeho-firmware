// 功能：AEvent：判断是否为 Sync。
// 名称：isSync
// 地址：0x187940
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::isSync() */

AEvent __thiscall CarbitECSDK::AEvent::isSync(AEvent *this)

{
  return this[0x80];
}
