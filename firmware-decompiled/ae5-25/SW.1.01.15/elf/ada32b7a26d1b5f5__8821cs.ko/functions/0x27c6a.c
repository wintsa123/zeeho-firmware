// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xf60 处的操作。
// 名称：rtw_scan_abort_no_wait
// 地址：0x27c6a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_scan_abort_no_wait(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x800) != 0) {
    *(undefined1 *)(param_1 + 0xf60) = 1;
  }
  return;
}
