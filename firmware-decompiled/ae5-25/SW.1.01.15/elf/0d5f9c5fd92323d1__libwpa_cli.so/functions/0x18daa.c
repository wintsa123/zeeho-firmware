// 功能：功能未能确认；可见对 unlink、close 的调用。
// 名称：wpa_ctrl_close
// 地址：0x18daa
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_ctrl_close(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  unlink((char *)((int)param_1 + 6));
  if (-1 < *param_1) {
    close(*param_1);
  }
  free(param_1);
  return;
}
