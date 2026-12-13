// 功能：功能未能确认；可见对 nl_socket_get_fd 的调用。
// 名称：FUN_00047ba8
// 地址：0x47ba8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00047ba8(uint *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = *param_1 ^ 0x88888889;
  }
  nl_socket_get_fd(*param_1);
  FUN_00032478();
  FUN_00047b32(param_1);
  return;
}
