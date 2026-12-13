// 功能：功能未能确认；可见对 idevice_connection_disable_ssl 的调用。
// 名称：service_disable_ssl
// 地址：0x1a870
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int service_disable_ssl(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = idevice_connection_disable_ssl();
    if (iVar1 + 6U < 7) {
      iVar1 = (int)*(short *)(&DAT_000255e4 + (iVar1 + 6U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
