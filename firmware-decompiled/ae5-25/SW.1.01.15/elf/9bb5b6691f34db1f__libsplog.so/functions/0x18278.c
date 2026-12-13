// 功能：功能未能确认；可见对 logFilterPriForTag 的调用。
// 名称：androidLogShouldPrintLine
// 地址：0x18278
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::androidLogShouldPrintLine(AndroidLogFormat_t*, char const*,
   android_LogPriority) */

bool __thiscall
splog::LogService::androidLogShouldPrintLine
          (LogService *this,AndroidLogFormat_t *param_1,char *param_2,int param_4)

{
  int iVar1;

  iVar1 = logFilterPriForTag(this,param_1,param_2);
  return iVar1 <= param_4;
}
