// 功能：通过过程链接表转发对 resourcemanager::RMTLogVerbose 的调用。
// 名称：RMTLogVerbose
// 地址：0x20574
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void resourcemanager::RMTLogVerbose(char *param_1,char *param_2,...)

{
  RMTLogVerbose(param_1,param_2);
  return;
}
