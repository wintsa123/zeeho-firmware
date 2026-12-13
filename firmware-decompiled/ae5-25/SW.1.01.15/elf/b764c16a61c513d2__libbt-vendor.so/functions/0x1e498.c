// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：RTK_btservice_send_close_signal
// 地址：0x1e498
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RTK_btservice_send_close_signal(void)

{
  int *piVar1;
  ssize_t sVar2;
  undefined1 local_11 [5];

  local_11[0] = 1;
  do {
    sVar2 = write(*(int *)(DAT_0003d7c0 + 4),local_11,1);
    if (sVar2 != -1) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}
