// 功能：ECHandler：停止 Action。
// 名称：stopAction
// 地址：0x181d7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::stopAction() */

undefined4 __thiscall CarbitECSDK::ECHandler::stopAction(ECHandler *this)

{
  std::condition_variable::notify_one((condition_variable *)(this + 0x70));
  return 0;
}
