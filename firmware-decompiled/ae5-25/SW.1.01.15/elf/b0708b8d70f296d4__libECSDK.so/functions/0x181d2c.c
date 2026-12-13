// 功能：功能未能确认；通过 this + 0xbc 处的函数指针间接调用。
// 名称：beforeLoop
// 地址：0x181d2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::beforeLoop() */

undefined4 __thiscall CarbitECSDK::ECHandler::beforeLoop(ECHandler *this)

{
  undefined1 local_9 [5];

  if (*(int *)(this + 0xb8) == 0) {
    return 0;
  }
  local_9[0] = 1;
  (**(code **)(this + 0xbc))(this + 0xb0,local_9);
  return 0;
}
