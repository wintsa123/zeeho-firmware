// 功能：ECIntegration：读取 AudioMode。
// 名称：getAudioMode
// 地址：0x29464
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::getAudioMode() */

undefined4 __thiscall easyconnect_service::ECIntegration::getAudioMode(ECIntegration *this)

{
  return *(undefined4 *)(this + 0x1c);
}
