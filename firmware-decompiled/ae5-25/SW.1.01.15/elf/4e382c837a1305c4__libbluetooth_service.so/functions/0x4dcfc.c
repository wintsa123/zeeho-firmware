// 功能：通过表中偏移 0x2a0 处的函数指针转发调用。
// 名称：disconnectRfcommReceiver
// 地址：0x4dcfc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverServer::disconnectRfcommReceiver(unsigned char*, int) */

void spbt::BlueToothDataReceiverServer::disconnectRfcommReceiver(uchar *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0004dd04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x2a0))();
  return;
}
