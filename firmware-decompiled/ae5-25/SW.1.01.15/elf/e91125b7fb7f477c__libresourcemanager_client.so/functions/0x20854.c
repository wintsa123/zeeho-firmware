// 功能：通过过程链接表转发对 resourcemanager::RMTLogWarning 的调用。
// 名称：RMTLogWarning
// 地址：0x20854
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void resourcemanager::RMTLogWarning(char *param_1,char *param_2,...)

{
  RMTLogWarning(param_1,param_2);
  return;
}
