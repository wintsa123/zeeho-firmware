// 功能：功能未能确认；通过 this + 0xbc 处的函数指针间接调用。
// 名称：afterLoop
// 地址：0x181d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::afterLoop() */

undefined4 __thiscall CarbitECSDK::ECHandler::afterLoop(ECHandler *this)

{
  undefined1 local_9 [5];

  if (*(int *)(this + 0xb8) == 0) {
    return 0;
  }
  local_9[0] = 0;
  (**(code **)(this + 0xbc))(this + 0xb0,local_9);
  return 0;
}
