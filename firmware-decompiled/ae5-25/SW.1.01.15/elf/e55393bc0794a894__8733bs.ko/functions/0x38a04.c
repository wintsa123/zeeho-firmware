// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb71 处的操作。
// 名称：addba_timer_hdl
// 地址：0x38a04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void addba_timer_hdl(int param_1)

{
  if (((param_1 != 0) && (*(short *)(param_1 + 0xb60) == 0x101)) &&
     (*(char *)(param_1 + 0xb71) != '\0')) {
    *(undefined1 *)(param_1 + 0xb71) = 0;
  }
  return;
}
