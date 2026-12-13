// 功能：功能未能确认；可见对 BlueToothServerToApplicationEventHandler::getInstance 的调用。
// 名称：establishCallback
// 地址：0x3c240
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::establishCallback(int, android::sp<spbt::IBlueToothCallback> const&) */

undefined4 spbt::BlueTooth::establishCallback(int param_1,sp *param_2)

{
  int iVar1;

  iVar1 = BlueToothServerToApplicationEventHandler::getInstance
                    ((BlueToothServerToApplicationEventHandler *)param_1);
  BlueToothServerToApplicationEventHandler::establishCallback(iVar1,param_2);
  return 0;
}
