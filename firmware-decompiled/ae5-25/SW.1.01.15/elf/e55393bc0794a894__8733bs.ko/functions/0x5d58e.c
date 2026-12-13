// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x441d 处的操作。
// 名称：rtw_tdls_wfd_enable
// 地址：0x5d58e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_tdls_wfd_enable(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x441d) = 0;
    *(undefined2 *)(param_1 + 0x44d2) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x44d2) = *(undefined2 *)(param_1 + 0x44ce);
  *(undefined1 *)(param_1 + 0x441d) = 1;
  return;
}
