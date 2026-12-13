// 功能：功能未能确认；检查 _DAT_4002200c 与掩码 1 按位与的结果是否为零。
// 名称：entry_2000f4a4
// 地址：0x2000f4a4
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 entry_2000f4a4(void)

{
  undefined1 local_9;

  local_9 = 0;
  if ((_DAT_4002200c & 1) == 0) {
    if ((_DAT_4002200c & 0x10) == 0) {
      if ((_DAT_4002200c & 4) != 0) {
        local_9 = 2;
      }
    }
    else {
      local_9 = 3;
    }
  }
  else {
    local_9 = 1;
  }
  return local_9;
}
