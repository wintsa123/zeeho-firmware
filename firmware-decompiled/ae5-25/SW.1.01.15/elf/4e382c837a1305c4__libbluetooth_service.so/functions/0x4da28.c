// 功能：实现 processRfcommData：解析输入并执行相应处理流程；调用 spbt::BlueToothRfcommDataReceiver::processRfcommData、__dynamic_cast、__android_log_print，使用字符串 "BluetoothDataReceiverServer"，根据条件分支处理，读写参数对象字段。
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
