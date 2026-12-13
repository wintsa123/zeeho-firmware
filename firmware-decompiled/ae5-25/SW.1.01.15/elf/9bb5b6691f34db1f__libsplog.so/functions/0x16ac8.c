// 功能：通过过程链接表转发对 splog::LogService::androidLogDelFilterRule 的调用。
// 名称：androidLogDelFilterRule
// 地址：0x16ac8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall
splog::LogService::androidLogDelFilterRule
          (LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  androidLogDelFilterRule(this,param_1,param_2);
  return;
}
