// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：userial_set_port
// 地址：0x1a328
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 userial_set_port(undefined4 param_1,char *param_2)

{
  strncpy(&DAT_00046fcc,param_2,0x100);
  return 0;
}
