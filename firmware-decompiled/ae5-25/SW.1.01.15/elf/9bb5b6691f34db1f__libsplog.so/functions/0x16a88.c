// 功能：通过过程链接表转发对 splog::LogService::getFolderSize 的调用。
// 名称：getFolderSize
// 地址：0x16a88
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::getFolderSize(LogService *this,char *param_1)

{
  getFolderSize(this,param_1);
  return;
}
