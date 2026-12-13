// 功能：BtRemoveBond：设置 MaxPairedDevice。
// 名称：setMaxPairedDevice
// 地址：0x41c8c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::setMaxPairedDevice(unsigned int) */

void spbt::BtRemoveBond::setMaxPairedDevice(uint param_1)

{
  int in_r1;

  DAT_0006ba6c = in_r1;
  if (DAT_0006ba70 != (void *)0x0) {
    free(DAT_0006ba70);
  }
  DAT_0006ba70 = malloc(in_r1 * 6);
  if (DAT_0006ba70 == (void *)0x0) {
    __android_log_print(6,"BtRemoveBond",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/BtRemoveBond.cpp","initRemoveDeviceArray",
                        0x6c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memset(DAT_0006ba70,0,in_r1 * 6);
  return;
}
