// 功能：功能未能确认；可见对 maybePrintStart、processBuffer 的调用。
// 名称：printNextEntry
// 地址：0x1a122
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::printNextEntry(log_device_t*) */

void __thiscall splog::LogService::printNextEntry(LogService *this,log_device_t *param_1)

{
  maybePrintStart(this,param_1);
  if (*(int *)(this + 0x30) == 0) {
    processBuffer(this,param_1,*(logger_entry **)(param_1 + 0x10));
  }
  else {
    printBinary(this,*(logger_entry **)(param_1 + 0x10));
  }
  skipNextEntry(this,param_1);
  return;
}
