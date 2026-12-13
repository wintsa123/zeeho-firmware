// 功能：LogService：打开 LogFile。
// 名称：openLogFile
// 地址：0x19d6c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::openLogFile(char const*) */

void __thiscall splog::LogService::openLogFile(LogService *this,char *param_1)

{
  open64(param_1,0x441);
  return;
}
