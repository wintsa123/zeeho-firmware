// 功能：将调用转交给 sprintf。
// 名称：uevent_helper_show
// 地址：0xc0430ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void uevent_helper_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%s\n","/sbin/hotplug");
  return;
}
