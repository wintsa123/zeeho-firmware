// 功能：实现 printBinary：输出日志或调试信息；调用 splog::LogService::printBinary、write、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：printBinary
// 地址：0x19e84
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::printBinary(logger_entry*) */

void __thiscall splog::LogService::printBinary(LogService *this,logger_entry *param_1)

{
  ushort uVar1;
  ssize_t sVar2;
  int *piVar3;

  uVar1 = *(ushort *)param_1;
  do {
    sVar2 = write(*(int *)(this + 0x24),param_1,uVar1 + 0x20);
    if (-1 < sVar2) {
      return;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  return;
}
