// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleStartAdvEx
// 地址：0x47bf8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleStartAdvEx(char*, int) */

undefined4 __thiscall spbt::BpBlueTooth::bleStartAdvEx(BpBlueTooth *this,char *param_1,int param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleStartAdvEx",0x3b3,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
