// 功能：功能未能确认；可见对 nl_socket_free 的调用。
// 名称：FUN_000dab06
// 地址：0xdab06
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dab06(int *param_1)

{
  if (*param_1 != 0) {
    nl_socket_free();
    *param_1 = 0;
  }
  return;
}
