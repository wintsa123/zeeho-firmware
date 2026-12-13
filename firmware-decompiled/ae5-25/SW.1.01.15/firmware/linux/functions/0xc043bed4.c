// 功能：将调用转交给 sprintf。
// 名称：pm_freeze_timeout_show
// 地址：0xc043bed4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_freeze_timeout_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",DAT_c0800874);
  return;
}
