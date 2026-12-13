// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：core_id_show
// 地址：0xc0587fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 core_id_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",0);
  return 2;
}
