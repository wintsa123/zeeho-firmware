// 功能：功能未能确认；可见对 libusb_ref_device、realloc 的调用。
// 名称：FUN_00013484
// 地址：0x13484
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint * FUN_00013484(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  uVar4 = *param_1;
  if (uVar4 < param_1[1]) {
    uVar2 = libusb_ref_device(param_2);
    uVar3 = *param_1;
    param_1[uVar4 + 2] = uVar2;
    *param_1 = uVar3 + 1;
    return param_1;
  }
  FUN_00013230(0,4,"discovered_devs_append","need to increase capacity");
  uVar2 = param_1[1];
  puVar1 = realloc(param_1,(uVar2 + 10) * 4);
  if (puVar1 == (uint *)0x0) {
    if (*param_1 != 0) {
      puVar5 = param_1 + 1;
      uVar4 = 0;
      do {
        puVar5 = puVar5 + 1;
        uVar4 = uVar4 + 1;
        libusb_unref_device(*puVar5);
      } while (uVar4 < *param_1);
    }
    free(param_1);
  }
  else {
    puVar1[1] = uVar2 + 8;
    uVar2 = libusb_ref_device(param_2);
    uVar3 = *puVar1;
    puVar1[uVar4 + 2] = uVar2;
    *puVar1 = uVar3 + 1;
  }
  return puVar1;
}
