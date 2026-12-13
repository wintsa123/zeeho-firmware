// 功能：功能未能确认；可见对 close 的调用。
// 名称：bt_serial_close
// 地址：0x11b40
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

int bt_serial_close(int param_1)

{
  int iVar1;

  if (param_1 < 0) {
    return -1;
  }
  iVar1 = close(param_1);
  return -(uint)(iVar1 != 0);
}
