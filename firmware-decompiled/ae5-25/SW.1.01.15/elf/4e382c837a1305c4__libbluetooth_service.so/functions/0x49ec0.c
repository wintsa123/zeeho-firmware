// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_enable_ex
// 地址：0x49ec0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_enable_ex() */

undefined4 spbt::BpBlueTooth::btSrv_enable_ex(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_enable_ex",0x1b7,
                      "bt lib interface is underfined.");
  return 1;
}
