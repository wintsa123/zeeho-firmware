// 功能：功能未能确认。
// 名称：filterPriToChar
// 地址：0x179bc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::filterPriToChar(android_LogPriority) */

char __thiscall splog::LogService::filterPriToChar(undefined4 param_1,int param_2)

{
  if (param_2 - 2U < 7) {
    return "LogService start success\n"[param_2 + 0x18];
  }
  return '?';
}
