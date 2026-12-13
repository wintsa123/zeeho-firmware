// 功能：功能未能确认；可见对 SSL_read、usbmuxd_recv 的调用。
// 名称：idevice_connection_receive
// 地址：0x17fd8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_receive(int param_1,void *param_2,int param_3,int *param_4)

{
  SSL *ssl;
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    ssl = (SSL *)**(undefined4 **)(param_1 + 0xc);
    if (ssl == (SSL *)0x0) {
      return 0xffffffff;
    }
    iVar1 = SSL_read(ssl,param_2,param_3);
    if (iVar1 < 1) {
      *param_4 = 0;
      return 0xfffffffa;
    }
LAB_00017fee:
    *param_4 = iVar1;
    return 0;
  }
  if (*(int *)(param_1 + 4) == 1) {
    iVar1 = usbmuxd_recv(*(undefined4 *)(param_1 + 8));
    if (-1 < iVar1) {
      return 0;
    }
  }
  else if ((*(int *)(param_1 + 4) == 2) &&
          (iVar1 = FUN_00022b78(*(undefined4 *)(param_1 + 8)), -1 < iVar1)) goto LAB_00017fee;
  return 0xfffffffe;
}
