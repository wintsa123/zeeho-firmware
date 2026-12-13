// 功能：将调用转交给 sprintf。
// 名称：cfcp_upstream_switch_show
// 地址：0x10414
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_upstream_switch_show
               (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",(uint)DAT_00015781,&cfcp_device_class_data,param_4);
  return;
}
