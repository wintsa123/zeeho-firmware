// 功能：功能未能确认；可见对 free 的调用。
// 名称：libusb_free_bos_descriptor
// 地址：0x152cc
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_bos_descriptor(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(char *)((int)param_1 + 4) != '\0') {
    puVar2 = (undefined4 *)((int)param_1 + 4);
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + 1;
      free((void *)*puVar2);
    } while (iVar1 < (int)(uint)*(byte *)((int)param_1 + 4));
  }
  free(param_1);
  return;
}
