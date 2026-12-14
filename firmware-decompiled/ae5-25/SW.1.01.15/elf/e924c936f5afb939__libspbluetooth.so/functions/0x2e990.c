// 功能：实现 btSrv_GattunregGattUuid：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv_GattunregGattUuid、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_GattunregGattUuid
// 地址：0x2e990
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_GattunregGattUuid(unsigned int) */

undefined4 spbt::BpBlueTooth::btSrv_GattunregGattUuid(uint param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_GattunregGattUuid",0x20f,
                      "bt lib interface is underfined.");
  return 1;
}
