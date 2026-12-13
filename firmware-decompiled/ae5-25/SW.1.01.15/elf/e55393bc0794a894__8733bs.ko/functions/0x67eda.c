// 功能：功能未能确认；可见对 free_netdev 的调用。
// 名称：rtw_free_netdev
// 地址：0x67eda
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_netdev(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x480) != 0) {
    free_netdev();
  }
  return;
}
