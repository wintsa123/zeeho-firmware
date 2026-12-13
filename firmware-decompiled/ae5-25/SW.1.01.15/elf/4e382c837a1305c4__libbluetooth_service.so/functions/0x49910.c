// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_unregSdpRfcommUuid
// 地址：0x49910
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_unregSdpRfcommUuid(unsigned char*, int) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_unregSdpRfcommUuid(BpBlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_unregSdpRfcommUuid",0x202,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
