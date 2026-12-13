// 功能：功能未能确认；可见函数指针操作。
// 名称：logprint
// 地址：0x24934
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* logprint(int, char const*) */

void logprint(int param_1,char *param_2)

{
  (*(code *)&LAB_00023d84)(3,"[EasyConnectModule]",&DAT_00030854,param_2);
  return;
}
