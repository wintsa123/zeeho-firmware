// 功能：功能未能确认；可见对 nl_socket_free 的调用。
// 名称：FUN_00047b32
// 地址：0x47b32
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00047b32(int *param_1)

{
  if (*param_1 != 0) {
    nl_socket_free();
    *param_1 = 0;
  }
  return;
}
