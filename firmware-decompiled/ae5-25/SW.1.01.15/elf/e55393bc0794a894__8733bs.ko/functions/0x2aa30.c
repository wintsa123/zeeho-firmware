// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：rtw_set_to_roam
// 地址：0x2aa30
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_to_roam(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  *(char *)(param_1 + 0x20) = (char)param_2;
  return;
}
