// 功能：实现 bleStartAdv：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleStartAdv、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：bleStartAdv
// 地址：0x2cd90
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleStartAdv(char*, int) */

undefined4 __thiscall spbt::BpBlueTooth::bleStartAdv(BpBlueTooth *this,char *param_1,int param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","bleStartAdv",0x3b0,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
