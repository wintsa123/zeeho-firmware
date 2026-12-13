// 功能：通过过程链接表转发对 splog::LogService::getCfgStr 的调用。
// 名称：getCfgStr
// 地址：0x169dc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall
splog::LogService::getCfgStr
          (LogService *this,char *param_1,char *param_2,char *param_3,int param_4,int *param_5)

{
  getCfgStr(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
