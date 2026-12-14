// 功能：实现 printNextEntry：输出日志或调试信息；调用 splog::LogService::printNextEntry、maybePrintStart、processBuffer、printBinary、skipNextEntry，根据条件分支处理，读写参数对象字段，返回处理结果。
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
