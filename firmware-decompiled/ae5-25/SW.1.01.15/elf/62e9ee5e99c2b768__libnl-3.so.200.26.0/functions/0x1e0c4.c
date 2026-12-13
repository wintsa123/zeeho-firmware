// 功能：功能未能确认；可见对 close、nl_cb_put 的调用。
// 名称：nl_socket_free
// 地址：0x1e0c4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_free(void *param_1)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x18) < 0) {
    iVar1 = *(int *)((int)param_1 + 0x28);
  }
  else {
    close(*(int *)((int)param_1 + 0x18));
    iVar1 = *(int *)((int)param_1 + 0x28);
  }
  if (-1 < iVar1 << 0x1d) {
    FUN_0001deb8(*(undefined4 *)((int)param_1 + 4));
  }
  nl_cb_put(*(undefined4 *)((int)param_1 + 0x2c));
  free(param_1);
  return;
}
