// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：btSrv_getDiscoverableTimeout
// 地址：0x431c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtScanTimeout::btSrv_getDiscoverableTimeout(unsigned int*) */

undefined4 spbt::BtScanTimeout::btSrv_getDiscoverableTimeout(uint *param_1)

{
  undefined4 *in_r1;

  if (in_r1 == (undefined4 *)0x0) {
    __android_log_print(6,"BtScanTimeout",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/BtScanTimeout.cpp",
                        "btSrv_getDiscoverableTimeout",0x71);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *in_r1 = DAT_0006ba7c;
  return 0;
}
