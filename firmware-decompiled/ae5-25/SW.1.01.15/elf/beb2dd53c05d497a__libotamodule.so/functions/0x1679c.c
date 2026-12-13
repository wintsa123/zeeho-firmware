// 功能：通过过程链接表转发对 OTAModule::sendDownloadState 的调用。
// 名称：sendDownloadState
// 地址：0x1679c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::sendDownloadState(OTAModule *this,int param_1)

{
  sendDownloadState(this,param_1);
  return;
}
