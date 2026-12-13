// 功能：功能未能确认；可见对 write、__errno_location 的调用。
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
