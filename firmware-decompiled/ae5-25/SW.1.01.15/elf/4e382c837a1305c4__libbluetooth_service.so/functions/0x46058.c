// 功能：AutoConnectDroppedDevice：停止 AutoConnectDroppedDevice。
// 名称：stopAutoConnectDroppedDevice
// 地址：0x46058
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice() */

void __thiscall
spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice(AutoConnectDroppedDevice *this)

{
  BlueTooth *this_00;

  __android_log_print(3,"AutoConnectDroppedDevice","%s [%s:%d] in \n",
                      "BluetoothCallBackEventHandler/AutoConnectDroppedDevice.cpp",
                      "stopAutoConnectDroppedDevice",0xbb);
  this_00 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (BlueTooth *)0x0) {
    __android_log_print(6,"AutoConnectDroppedDevice",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/AutoConnectDroppedDevice.cpp",
                        "stopAutoConnectDroppedDevice",0xbf);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
    *(int *)(this + 0x14) = *(int *)(this + 0x10);
  }
  if (this[0x1c] == (AutoConnectDroppedDevice)0x0) {
    BlueTooth::DeleteTimer(this_00,FUN_00045fc0 + 1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000460be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this_00 + 0x2c))();
  return;
}
