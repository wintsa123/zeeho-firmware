// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：cfcp_version_show
// 地址：0x104d8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_version_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%s\n","SE01..V1.0.9..2021.12.17-15:52",param_4,param_4);
  return 0x1f;
}
