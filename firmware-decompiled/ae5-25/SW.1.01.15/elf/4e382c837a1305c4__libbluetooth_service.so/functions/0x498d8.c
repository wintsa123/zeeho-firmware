// 功能：实现 btSrv_getLocalOobData：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv_getLocalOobData、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btSrv_getLocalOobData
// 地址：0x498d8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getLocalOobData(unsigned char*, unsigned char*, unsigned char*, unsigned
   char*) */

undefined4
spbt::BpBlueTooth::btSrv_getLocalOobData
          (uchar *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getLocalOobData",0x205,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
