// 功能：实现 bleStartAdvScanResponse：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleStartAdvScanResponse、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：bleStartAdvScanResponse
// 地址：0x2cd20
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleStartAdvScanResponse(char*, int) */

undefined4 __thiscall
spbt::BpBlueTooth::bleStartAdvScanResponse(BpBlueTooth *this,char *param_1,int param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","bleStartAdvScanResponse",0x3b6,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
