// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleStartAdvEx
// 地址：0x39c04
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleStartAdvEx(char*, int) */

undefined4 __thiscall spbt::BlueTooth::bleStartAdvEx(BlueTooth *this,char *param_1,int param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleStartAdvEx",0x767,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
