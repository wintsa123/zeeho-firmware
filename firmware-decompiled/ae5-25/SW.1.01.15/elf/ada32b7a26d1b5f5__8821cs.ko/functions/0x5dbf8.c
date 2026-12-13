// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4485 处的操作。
// 名称：rtw_tdls_wfd_enable
// 地址：0x5dbf8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_tdls_wfd_enable(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x4485) = 0;
    *(undefined2 *)(param_1 + 0x453a) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x453a) = *(undefined2 *)(param_1 + 0x4536);
  *(undefined1 *)(param_1 + 0x4485) = 1;
  return;
}
