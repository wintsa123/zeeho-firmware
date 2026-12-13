// 功能：功能未能确认；可见对 usbmuxd_get_device_by_udid、strdup 的调用。
// 名称：idevice_new
// 地址：0x1fe2a
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_new(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_44 [2];
  char acStack_3c [48];

  iVar1 = usbmuxd_get_device_by_udid(param_2,local_44);
  if (iVar1 < 1) {
    uVar4 = 0xfffffffd;
  }
  else {
    puVar2 = malloc(0xc);
    pcVar3 = strdup(acStack_3c);
    puVar2[1] = 1;
    *param_1 = puVar2;
    puVar2[2] = local_44[0];
    *puVar2 = pcVar3;
    uVar4 = 0;
  }
  return uVar4;
}
