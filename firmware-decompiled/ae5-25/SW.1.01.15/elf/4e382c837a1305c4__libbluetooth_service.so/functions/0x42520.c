// 功能：BtDenyListEventHadnlder：设置 MaxPairDevice。
// 名称：setMaxPairDevice
// 地址：0x42520
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::setMaxPairDevice(unsigned int) */

void __thiscall
spbt::BtDenyListEventHadnlder::setMaxPairDevice(BtDenyListEventHadnlder *this,uint param_1)

{
  DAT_0006ba74 = param_1;
  if (param_1 == 0) {
    return;
  }
  if (recordAllProfileDisconnectAddress != (void *)0x0) {
    free(recordAllProfileDisconnectAddress);
  }
  recordAllProfileDisconnectAddress = malloc(param_1 * 6);
  if (recordAllProfileDisconnectAddress == (void *)0x0) {
    __android_log_print(6,"BtDenyListEventHadnlder",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp",
                        "initAllProfileDisconnectAddressInform",0x59);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memset(recordAllProfileDisconnectAddress,0,param_1 * 6);
  return;
}
