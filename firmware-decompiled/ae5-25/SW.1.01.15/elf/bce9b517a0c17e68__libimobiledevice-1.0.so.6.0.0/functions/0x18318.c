// 功能：功能未能确认；可见对 idevice_disconnect 的调用。
// 名称：service_client_free
// 地址：0x18318
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 service_client_free(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = idevice_disconnect(*param_1);
    if (iVar1 + 7U < 8) {
      uVar2 = *(undefined4 *)(&DAT_0002416c + (iVar1 + 7U) * 4);
    }
    else {
      uVar2 = 0xffffff00;
    }
    free(param_1);
  }
  return uVar2;
}
