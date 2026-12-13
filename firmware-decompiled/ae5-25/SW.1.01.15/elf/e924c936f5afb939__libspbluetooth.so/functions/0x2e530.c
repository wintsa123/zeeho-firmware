// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_pcInit
// 地址：0x2e530
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_pcInit() */

undefined4 spbt::BpBlueTooth::btSrvTest_pcInit(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrvTest_pcInit",0x24d,
                      "bt lib interface is underfined.");
  return 1;
}
