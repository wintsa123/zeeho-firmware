// 功能：实现 btSrv_startDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv_startDiscovery、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_startDiscovery
// 地址：0x2f3a0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_startDiscovery() */

undefined4 spbt::BpBlueTooth::btSrv_startDiscovery(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_startDiscovery",0x18c,
                      "bt lib interface is underfined.");
  return 1;
}
