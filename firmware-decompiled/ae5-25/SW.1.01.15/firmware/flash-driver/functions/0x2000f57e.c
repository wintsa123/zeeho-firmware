// 功能：功能未能确认；可见对 entry_2000f4f4 的调用。
// 名称：entry_2000f57e
// 地址：0x2000f57e
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2

char entry_2000f57e(int param_1)

{
  int local_14;
  char local_9;

  local_14 = param_1;
  do {
    local_9 = entry_2000f4f4();
    local_14 = local_14 + -1;
    if (local_9 != '\x01') break;
  } while (local_14 != 0);
  if (local_9 == '\x01') {
    local_9 = '\x04';
  }
  return local_9;
}
