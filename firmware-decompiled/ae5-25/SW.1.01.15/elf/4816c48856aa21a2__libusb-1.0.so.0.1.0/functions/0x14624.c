// 功能：功能未能确认；可见调用方 libusb_free_config_descriptor。
// 名称：FUN_00014624
// 地址：0x14624
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00014624(int param_1)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = *(void **)(param_1 + 0xc);
  if ((pvVar1 != (void *)0x0) && (*(char *)(param_1 + 4) != '\0')) {
    iVar2 = 0;
    do {
      pvVar1 = (void *)((int)pvVar1 + iVar2 * 8);
      iVar2 = iVar2 + 1;
      FUN_000145b4(pvVar1,(int)pvVar1 + 4);
      pvVar1 = *(void **)(param_1 + 0xc);
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 4));
  }
  free(pvVar1);
  free(*(void **)(param_1 + 0x10));
  return;
}
