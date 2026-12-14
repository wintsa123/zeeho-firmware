// 功能：实现 btSrv_startAutoConnection：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv_startAutoConnection、__android_log_print、FUN_0004320c、isDeviceConnectNumberFull、setAutoConnectSpecific，使用字符串 "AutoConnectDevice"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_startAutoConnection
// 地址：0x43e0c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::btSrv_startAutoConnection() */

undefined4 __thiscall spbt::AutoConnectDevice::btSrv_startAutoConnection(AutoConnectDevice *this)

{
  AutoConnectDevice AVar1;
  int iVar2;

  __android_log_print(3,"AutoConnectDevice"," %s [%s %d] in\n",
                      "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                      "btSrv_startAutoConnection",0x91);
  iVar2 = FUN_0004320c();
  if (iVar2 == 0) {
    iVar2 = isDeviceConnectNumberFull(this);
    if (iVar2 == 0) {
      if (*(int *)(this + 8) == 2) {
        setAutoConnectSpecific(this);
      }
      else if (*(int *)(this + 8) == 3) {
        setAutoConnectFirstBonded(this);
      }
      else {
        setAutoConnectAllBonded(this);
      }
      if (BlueToothOperationFactory::oper == (int *)0x0) {
        __android_log_print(6,"AutoConnectDevice",
                            "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                            "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                            "btSrv_startAutoConnection",0xbc);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (**(code **)(*BlueToothOperationFactory::oper + 0x324))();
      this[0x35] = (AutoConnectDevice)0x1;
      AVar1 = (AutoConnectDevice)connectFisrtDevice(this);
      this[0x34] = AVar1;
    }
    else {
      __android_log_print(3,"AutoConnectDevice",
                          "[%s:%d] Current connect device num equal set number(%d).So return. \n",
                          "btSrv_startAutoConnection",0xa3,this[0x10]);
      this[0x34] = (AutoConnectDevice)0x0;
    }
  }
  else {
    __android_log_print(3,"AutoConnectDevice","[%s:%d] %s\n","btSrv_startAutoConnection",0x98,
                        "It is being auto connection.");
    this[0x34] = (AutoConnectDevice)0x1;
  }
  if (this[0x34] == (AutoConnectDevice)0x0) {
    btSrv_stopAutoConnection();
  }
  return 0;
}
