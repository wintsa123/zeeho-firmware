// 功能：功能未能确认；可见对 idevice_disconnect 的调用。
// 名称：service_client_free
// 地址：0x1a5dc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int service_client_free(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = idevice_disconnect(*param_1);
    if (iVar1 + 6U < 7) {
      iVar1 = (int)*(short *)(&DAT_000255e4 + (iVar1 + 6U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
