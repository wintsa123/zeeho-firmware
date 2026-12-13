// 功能：通过过程链接表转发对 splog::LogService::getFileSize 的调用。
// 名称：getFileSize
// 地址：0x16820
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::getFileSize(LogService *this,char *param_1)

{
  getFileSize(this,param_1);
  return;
}
