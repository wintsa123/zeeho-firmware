// 功能：通过过程链接表转发对 resourcemanager::RMTLogError 的调用。
// 名称：RMTLogError
// 地址：0x20898
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void resourcemanager::RMTLogError(char *param_1,char *param_2,...)

{
  RMTLogError(param_1,param_2);
  return;
}
