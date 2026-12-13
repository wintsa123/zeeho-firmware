// 功能：功能未能确认；可见对 __dynamic_cast、__android_log_print 的调用。
// 名称：processRfcommData
// 地址：0x4da28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothRfcommDataReceiver::processRfcommData(void*) */

void __thiscall
spbt::BlueToothRfcommDataReceiver::processRfcommData
          (BlueToothRfcommDataReceiver *this,void *param_1)

{
  int *piVar1;
  undefined4 local_18;
  undefined2 local_14;

  local_18 = 0;
  local_14 = 0;
  if ((*(int *)(this + 4) == 0) ||
     (piVar1 = (int *)__dynamic_cast(*(int *)(this + 4),&SPCallbackBase::typeinfo,
                                     &BTCBK_Rfcomm::typeinfo), piVar1 == (int *)0x0)) {
    __android_log_print(6,"BluetoothDataReceiverServer",
                        "[%s,%d] has no cbHandler,data process fail\n","processRfcommData",0x20);
    return;
  }
  (**(code **)(*piVar1 + 8))(piVar1,&local_18,4,param_1);
  return;
}
