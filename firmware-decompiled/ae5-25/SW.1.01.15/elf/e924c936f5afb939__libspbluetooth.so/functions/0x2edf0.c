// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getLocalPin
// 地址：0x2edf0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getLocalPin(char*, int) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getLocalPin(BpBlueTooth *this,char *param_1,int param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_getLocalPin",0x1d5,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
