// 功能：通过过程链接表转发对 OTAControl::reportDownloadProgress 的调用。
// 名称：reportDownloadProgress
// 地址：0x2ff2c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall OTAControl::reportDownloadProgress(OTAControl *this,int param_1)

{
  reportDownloadProgress(this,param_1);
  return;
}
